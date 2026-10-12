/*
Practice Problem:
LeetCode: https://leetcode.com/problems/next-greater-element-ii/

Problem: Next Greater Element II

Given a circular array, find the next greater element for every
element. If no greater element exists, return -1.

Approaches:

1. Brute Force:
   - For every element nums[i], check the next n-1 elements.
   - Use modulo (%) to wrap around the array when reaching the end.
   - Stop at the first element greater than nums[i].
   - If no greater element is found, store -1.

2. Optimal: Monotonic Stack
   - Since the array is circular, simulate traversing the array twice.
   - Use i % n to map the virtual index back to the original array.
   - Maintain a monotonic decreasing stack of possible greater elements.
   - Remove all elements from the stack that are smaller than or
     equal to the current element.
   - For the first traversal (i < n):
       * If the stack is not empty, its top is the next greater element.
       * Otherwise, store -1.
   - Push the current element into the stack.
   - Reverse the result because elements are processed from right to left.

Algorithm - Brute Force:
1. Traverse every index i from 0 to n-1.
2. Check the next n-1 positions using:
   ind = j % n
3. If nums[ind] > nums[i], store nums[ind] and stop.
4. If no greater element is found, store -1.

Algorithm - Optimal:
1. Traverse from 2*n-1 down to 0.
2. Convert the virtual index using:
   ind = i % n
3. Remove elements from the stack while:
   st.top() <= nums[ind]
4. If i < n:
   - Stack non-empty -> result is st.top()
   - Stack empty -> result is -1
5. Push nums[ind] into the stack.
6. Reverse the result.

Example:

nums = [1, 2, 1]

For 1:
Next elements are 2, 1 -> NGE = 2

For 2:
Circularly check 1, 1 -> no greater element -> -1

For the last 1:
Circularly check 1, 2 -> NGE = 2

Answer:
[2, -1, 2]

Key Observation:
A circular array can be treated as if the array is repeated twice.
The modulo operation allows us to access the corresponding original
index.

The monotonic stack ensures that elements which cannot be the next
greater element are removed, so every element is pushed and popped
at most once.

Time Complexity:
Brute Force -> O(n²)
Optimal     -> O(n)

Space Complexity:
Brute Force -> O(n) for the result
Optimal     -> O(n) for the stack and result

Pattern:
Circular Array + Monotonic Stack

Similar Concept:
Next Greater Element I
Next Smaller Element
Stock Span Problem
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    // Approach 1: Brute Force
    vector<int> nextGreaterElementsBrute(vector<int>& nums) {

        int n = nums.size();
        vector<int> result;

        for (int i = 0; i < n; i++) {

            bool isfound = false;

            for (int j = i + 1; j < i + n; j++) {

                int ind = j % n;

                if (nums[ind] > nums[i]) {
                    result.push_back(nums[ind]);
                    isfound = true;
                    break;
                }
            }

            if (!isfound) {
                result.push_back(-1);
            }
        }

        return result;
    }


    // Approach 2: Monotonic Stack
    vector<int> nextGreaterElementsOptimal(vector<int>& nums) {

        int n = nums.size();
        vector<int> result;
        stack<int> st;

        for (int i = 2 * n - 1; i >= 0; i--) {

            int ind = i % n;

            while (!st.empty() && st.top() <= nums[ind]) {
                st.pop();
            }

            if (!st.empty() && i < n) {
                result.push_back(st.top());
            }
            else if (st.empty() && i < n) {
                result.push_back(-1);
            }

            st.push(nums[ind]);
        }

        reverse(result.begin(), result.end());

        return result;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {1, 2, 1};

    vector<int> brute = obj.nextGreaterElementsBrute(nums);
    vector<int> optimal = obj.nextGreaterElementsOptimal(nums);

    cout << "Brute Force Approach: ";
    for (int x : brute) {
        cout << x << " ";
    }

    cout << endl;

    cout << "Optimal Approach: ";
    for (int x : optimal) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}