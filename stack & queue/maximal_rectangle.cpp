/*
Practice Link:
LeetCode: https://leetcode.com/problems/maximal-rectangle/

Approach:
----------------------------------------------------
1. Treat every row of the binary matrix as the base of a
   histogram.
2. Maintain a height array where height[j] stores the number
   of consecutive '1's ending at the current row.
3. For every row:
   - If matrix[i][j] == '1', increment height[j].
   - If matrix[i][j] == '0', reset height[j] to 0.
4. After updating the height array, find the Largest Rectangle
   in Histogram for the current row.
5. Use a monotonic stack to calculate the largest histogram
   rectangle in O(N).
6. Keep the maximum rectangle area obtained from every row.
7. Return the maximum area.

Largest Rectangle Logic:
----------------------------------------------------
1. Traverse the histogram using a monotonic increasing stack.
2. When the current height is smaller than the stack-top height,
   the current index becomes the Next Smaller Element (NSE).
3. Pop the stack and calculate the rectangle area for that bar.
4. The new stack top gives the Previous Smaller Element (PSE).
5. Width = NSE - PSE - 1
6. Area = Height * Width
7. After traversing the histogram, process all remaining bars
   by taking N as their NSE.

Key Idea:
----------------------------------------------------
Binary Matrix
      ↓
Convert each row into histogram heights
      ↓
Largest Rectangle in Histogram
      ↓
Maximum rectangle over all rows

Complexity:
----------------------------------------------------
Let R = number of rows
Let C = number of columns

Time  : O(R * C)
Space : O(C)

The histogram calculation takes O(C) for each row, and the
monotonic stack processes every histogram element at most once.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    int largestRectangleArea(vector<int> arr) {

        stack<int> st;
        int maxArea = 0;

        for (int i = 0; i < arr.size(); i++) {

            while (!st.empty() && arr[st.top()] > arr[i]) {

                int ele = st.top();
                st.pop();

                int nse = i;
                int pse = st.empty() ? -1 : st.top();

                maxArea = max(
                    maxArea,
                    (nse - pse - 1) * arr[ele]
                );
            }

            st.push(i);
        }

        while (!st.empty()) {

            int ele = st.top();
            st.pop();

            int nse = arr.size();
            int pse = st.empty() ? -1 : st.top();

            maxArea = max(
                maxArea,
                (nse - pse - 1) * arr[ele]
            );
        }

        return maxArea;
    }


    int maximalRectangle(vector<vector<char>>& matrix) {

        vector<int> height(matrix[0].size(), 0);

        int maxArea = 0;

        for (int i = 0; i < matrix.size(); i++) {

            for (int j = 0; j < matrix[0].size(); j++) {

                if (matrix[i][j] == '1') {
                    height[j]++;
                }
                else {
                    height[j] = 0;
                }
            }

            int area = largestRectangleArea(height);

            maxArea = max(area, maxArea);
        }

        return maxArea;
    }
};


int main() {

    Solution obj;

    vector<vector<char>> matrix = {
        {'1', '0', '1', '0', '0'},
        {'1', '0', '1', '1', '1'},
        {'1', '1', '1', '1', '1'},
        {'1', '0', '0', '1', '0'}
    };

    cout << "Maximum Rectangle Area: "
         << obj.maximalRectangle(matrix) << endl;

    return 0;
}