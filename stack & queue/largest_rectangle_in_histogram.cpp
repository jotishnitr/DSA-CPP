/*
Practice Link:
LeetCode: https://leetcode.com/problems/largest-rectangle-in-histogram/

Approach 1: PSE + NSE
----------------------------------------------------
1. Find the Previous Smaller Element (PSE) index for every bar.
2. Find the Next Smaller Element (NSE) index for every bar.
3. For each bar, calculate the maximum width in which it can
   remain the smallest height.
4. Width = NSE[i] - PSE[i] - 1
5. Area = width * heights[i]
6. Keep track of the maximum area.
7. Return the maximum area.

Approach 2: Single Monotonic Stack
----------------------------------------------------
1. Use a stack to store indices of increasing bar heights.
2. Traverse the histogram from left to right.
3. If the current height is smaller than the height at the
   stack top, the current index becomes the NSE of that bar.
4. Pop the bar and calculate its maximum possible rectangle.
5. The new stack top becomes its PSE.
6. Continue until the stack is empty or the current height is
   greater than the stack top.
7. Push the current index into the stack.
8. After traversal, process all remaining bars by considering
   the array size as their NSE.
9. Return the maximum area.

Key Formula:
----------------------------------------------------
Width = NSE - PSE - 1
Area  = Height * Width

Complexity:
----------------------------------------------------
Approach 1:
Time  : O(N)
Space : O(N)

Approach 2:
Time  : O(N)
Space : O(N)

Note:
Each index is pushed into and popped from the monotonic stack
at most once, so the single-stack approach remains O(N).
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    // Approach 1: PSE + NSE
    vector<int> findPSE(vector<int> arr) {

        stack<int> st;
        vector<int> pse(arr.size());

        for (int i = 0; i < arr.size(); i++) {

            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }

            if (!st.empty()) {
                pse[i] = st.top();
            }
            else {
                pse[i] = -1;
            }

            st.push(i);
        }

        return pse;
    }


    vector<int> findNSE(vector<int> arr) {

        stack<int> st;
        vector<int> nse(arr.size());

        for (int i = arr.size() - 1; i >= 0; i--) {

            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }

            if (!st.empty()) {
                nse[i] = st.top();
            }
            else {
                nse[i] = arr.size();
            }

            st.push(i);
        }

        return nse;
    }


    int largestRectangleAreaPSE_NSE(vector<int>& heights) {

        int maxArea = INT_MIN;

        vector<int> pse = findPSE(heights);
        vector<int> nse = findNSE(heights);

        for (int i = 0; i < heights.size(); i++) {

            int left = pse[i];
            int right = nse[i];

            maxArea = max(
                maxArea,
                (right - left - 1) * heights[i]
            );
        }

        return maxArea;
    }


    // Approach 2: Single Stack
    int largestRectangleAreaSingleStack(vector<int>& heights) {

        stack<int> st;
        int maxArea = INT_MIN;

        for (int i = 0; i < heights.size(); i++) {

            while (!st.empty() &&
                   heights[st.top()] >= heights[i]) {

                int element = st.top();
                st.pop();

                int nse = i;
                int pse = (st.empty() ? -1 : st.top());

                maxArea = max(
                    maxArea,
                    (nse - pse - 1) * heights[element]
                );
            }

            st.push(i);
        }

        // Process remaining elements
        while (!st.empty()) {

            int element = st.top();
            st.pop();

            int nse = heights.size();
            int pse = (st.empty() ? -1 : st.top());

            maxArea = max(
                maxArea,
                (nse - pse - 1) * heights[element]
            );
        }

        return maxArea;
    }
};


int main() {

    Solution obj;

    vector<int> heights = {2, 1, 5, 6, 2, 3};

    int result1 = obj.largestRectangleAreaPSE_NSE(heights);
    int result2 = obj.largestRectangleAreaSingleStack(heights);

    cout << "Approach 1 (PSE + NSE): "
         << result1 << endl;

    cout << "Approach 2 (Single Stack): "
         << result2 << endl;

    return 0;
}