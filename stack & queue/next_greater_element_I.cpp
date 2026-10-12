/*
Practice Problem:
LeetCode: https://leetcode.com/problems/next-greater-element-i/

Problem: Next Greater Element I

For every element in nums1, find the first greater element to its
right in nums2. If no greater element exists, return -1.

Approach:
1. Initialize a stack and an unordered_map.
   - Stack -> maintains possible next greater elements.
   - Map   -> stores the next greater element for every element
              of nums2.
2. Traverse nums2 from right to left.
3. For every nums2[j]:
   - Pop all elements from the stack that are smaller than or
     equal to nums2[j], because they cannot be the next greater
     element for the current element.
   - If the stack is empty, store -1 in the map.
   - Otherwise, the top element is the next greater element,
     so store it in the map.
   - Push nums2[j] into the stack.
4. Traverse nums1.
5. For every element of nums1, look up its next greater element
   in the map and add it to the answer.
6. Return the answer.

Example:

nums1 = [4,1,2]
nums2 = [1,3,4,2]

Process nums2 from right to left:

2 -> NGE = -1
4 -> NGE = -1
3 -> NGE = 4
1 -> NGE = 3

Map:
1 -> 3
3 -> 4
4 -> -1
2 -> -1

Now process nums1:

4 -> -1
1 -> 3
2 -> -1

Answer:
[-1, 3, -1]

Key Observation:
The stack is maintained in a decreasing order from top to bottom.
When processing an element, all smaller or equal elements are
removed because they can never be the next greater element.

The first remaining element at the top of the stack is the nearest
greater element on the right.

Time Complexity:
O(n + m)
where n = size of nums2 and m = size of nums1.

Each element of nums2 is pushed and popped from the stack at most
once.

Space Complexity:
O(n)

Used for:
- Stack
- Monotonic Stack
- Hash Map
- Next Greater Element pattern

Similar Concept:
Next Greater Element II
Next Smaller Element
Stock Span Problem
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {

        unordered_map<int, int> result;
        stack<int> st;
        vector<int> ans;

        for (int j = nums2.size() - 1; j >= 0; j--) {

            while (!st.empty() && st.top() <= nums2[j]) {
                st.pop();
            }

            if (st.empty()) {
                result[nums2[j]] = -1;
            }
            else {
                result[nums2[j]] = st.top();
            }

            st.push(nums2[j]);
        }

        for (int i = 0; i < nums1.size(); i++) {
            ans.push_back(result[nums1[i]]);
        }

        return ans;
    }
};

int main() {

    Solution obj;

    vector<int> nums1 = {4, 1, 2};
    vector<int> nums2 = {1, 3, 4, 2};

    vector<int> ans = obj.nextGreaterElement(nums1, nums2);

    cout << "Next Greater Elements: ";

    for (int x : ans) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}