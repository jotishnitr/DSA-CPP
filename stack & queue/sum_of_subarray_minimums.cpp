/*
Practice Problem:
LeetCode: https://leetcode.com/problems/sum-of-subarray-minimums/

Problem: Sum of Subarray Minimums

Given an array, find the sum of the minimum element of every
possible subarray.

Approach:

1. Find the Previous Smaller Element (PSE) index for every element.
2. Find the Next Smaller Element (NSE) index for every element.
3. For each element arr[i]:
   - left = i - PSE[i]
   - right = NSE[i] - i
4. Number of subarrays where arr[i] acts as the minimum:
   left * right
5. Contribution of arr[i]:
   left * right * arr[i]
6. Add the contribution of every element and take modulo 1e9 + 7.

Logic Behind It:

An element arr[i] can be the minimum in subarrays whose starting
index is after its Previous Smaller Element and whose ending index
is before its Next Smaller Element.

Therefore:

Number of possible starting positions = i - PSE[i]

Number of possible ending positions = NSE[i] - i

So:

Number of subarrays where arr[i] is the minimum
= (i - PSE[i]) * (NSE[i] - i)

Contribution of arr[i]
= arr[i] * (i - PSE[i]) * (NSE[i] - i)

Why PSE and NSE use different comparison conditions:

PSE:
    while (arr[st.top()] > arr[i])
        st.pop();

NSE:
    while (arr[st.top()] >= arr[i])
        st.pop();

The different >= / > conditions are important when duplicate
elements exist. They ensure that each subarray is counted exactly
once.

Example:

arr = [3, 1, 2, 4]

For element 1:
PSE = -1
NSE = 4

left  = 1 - (-1) = 2
right = 4 - 1 = 3

Number of subarrays where 1 is minimum:
2 * 3 = 6

Contribution:
1 * 6 = 6

The same calculation is performed for every element.

Time Complexity:
O(n)

Both PSE and NSE use monotonic stacks. Every element is pushed
and popped at most once.

Space Complexity:
O(n)

Used for PSE, NSE, and the monotonic stacks.

Pattern:
Monotonic Stack + Contribution Technique
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    vector<int> findNSE(vector<int>& arr) {

        int n = arr.size();
        vector<int> nse(n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {

            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }

            if (!st.empty()) {
                nse[i] = st.top();
            }
            else {
                nse[i] = n;
            }

            st.push(i);
        }

        return nse;
    }


    vector<int> findPSE(vector<int>& arr) {

        int n = arr.size();
        vector<int> pse(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {

            while (!st.empty() && arr[st.top()] > arr[i]) {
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


    int sumSubarrayMins(vector<int>& arr) {

        int n = arr.size();
        long long sum = 0;
        int mod = 1e9 + 7;

        vector<int> nse = findNSE(arr);
        vector<int> pse = findPSE(arr);

        for (int i = 0; i < n; i++) {

            long long left = i - pse[i];
            long long right = nse[i] - i;

            long long contribution = (left * right) % mod;

            contribution = (contribution * arr[i]) % mod;

            sum = (sum + contribution) % mod;
        }

        return sum;
    }
};


int main() {

    Solution obj;

    vector<int> arr = {3, 1, 2, 4};

    cout << "Sum of Subarray Minimums: "
         << obj.sumSubarrayMins(arr) << endl;

    return 0;
}