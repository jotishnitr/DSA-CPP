/*
Practice Problem:
LeetCode: https://leetcode.com/problems/sliding-window-maximum/

Problem: Sliding Window Maximum

Given an array nums and a window size k, find the maximum element
in every sliding window of size k.

Approach:
Monotonic Deque

1. Initialize a deque and a result vector.
2. Traverse the array from left to right.
3. Remove indices from the front of the deque if they are outside
   the current window:

       dq.front() <= i - k

4. Remove indices from the back while their corresponding values
   are smaller than or equal to the current element:

       nums[dq.back()] <= nums[i]

   These elements can never become the maximum of the current or
   future windows because the current element is larger and will
   remain in the window longer.

5. Push the current index into the deque.
6. Once the first complete window is formed:

       if (i >= k - 1)

   the maximum element is:

       nums[dq.front()]

7. Add it to the result vector.
8. Return the result.

Why Deque Stores Indices:

We need both:
- The value -> to compare elements.
- The index -> to check whether an element has gone outside
  the current window.

Therefore, indices are stored in the deque.

Key Observation:

The deque maintains indices whose corresponding values are in
decreasing order from front to back.

Therefore:

    nums[dq.front()]

is always the maximum element of the current window.

Example:

nums = [1, 3, -1, -3, 5, 3, 6, 7]
k = 3

Windows:

[1, 3, -1] -> 3
[3, -1, -3] -> 3
[-1, -3, 5] -> 5
[-3, 5, 3] -> 5
[5, 3, 6] -> 6
[3, 6, 7] -> 7

Answer:

[3, 3, 5, 5, 6, 7]


Why Smaller Elements Are Removed:

Suppose the current window is:

[1, 3, -1]

When 3 is processed, 1 is removed from the back.

There is no reason to keep 1 because:
- 3 is larger than 1.
- 3 enters the window later than 1.
- Therefore, 3 will remain useful for future windows longer.

This is the core idea behind the monotonic deque.


Complexity:

Time Complexity:
O(n)

Each index is:
- pushed into the deque once
- removed from the deque at most once

So the total number of deque operations is O(n).

Space Complexity:
O(k) auxiliary space for the deque.

The result vector requires O(n) output space.

If counting the returned result as well:
O(n) total space.


Pattern:
Sliding Window + Monotonic Deque

Practice:
LeetCode: https://leetcode.com/problems/sliding-window-maximum/
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        vector<int> result;
        deque<int> dq;

        for (int i = 0; i < nums.size(); i++) {

            // Remove elements outside the current window
            if (!dq.empty() && dq.front() <= i - k) {
                dq.pop_front();
            }

            // Remove smaller elements from the back
            while (!dq.empty() && nums[dq.back()] <= nums[i]) {
                dq.pop_back();
            }

            dq.push_back(i);

            // Start storing answers once window size becomes k
            if (i >= k - 1) {
                result.push_back(nums[dq.front()]);
            }
        }

        return result;
    }
};

int main() {

    Solution obj;

    vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3;

    vector<int> result = obj.maxSlidingWindow(nums, k);

    cout << "Sliding Window Maximum: ";

    for (int x : result) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}