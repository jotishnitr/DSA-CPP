/*
Practice Problem:
LeetCode: https://leetcode.com/problems/sum-of-subarray-ranges/

Problem: Sum of Subarray Ranges

Given an array, find the sum of the ranges of all possible subarrays.

Range of a subarray:
    Maximum element - Minimum element

Approach:

Instead of calculating the range of every subarray directly, calculate:

    Sum of all subarray maximums
  - Sum of all subarray minimums
  = Answer

For every element arr[i], find:

For Minimum Contribution:
1. Previous Smaller Element (PSE)
2. Next Smaller Element (NSE)

For Maximum Contribution:
3. Previous Greater Element (PGE)
4. Next Greater Element (NGE)

Contribution as Minimum:

    leftMinimum = i - PSE[i]
    rightMinimum = NSE[i] - i

    contribution =
        leftMinimum * rightMinimum * arr[i]

Contribution as Maximum:

    leftMaximum = i - PGE[i]
    rightMaximum = NGE[i] - i

    contribution =
        leftMaximum * rightMaximum * arr[i]

Finally:

    Sum of Ranges
    = Sum of Maximum Contributions
    - Sum of Minimum Contributions


Logic Behind It:

For every element arr[i], we calculate how many subarrays can
consider arr[i] as their minimum and how many can consider it as
their maximum.

For minimum:

    Number of possible starting positions
    = i - PSE[i]

    Number of possible ending positions
    = NSE[i] - i

Therefore:

    Number of subarrays where arr[i] is minimum
    = (i - PSE[i]) * (NSE[i] - i)

Similarly, for maximum:

    Number of subarrays where arr[i] is maximum
    = (i - PGE[i]) * (NGE[i] - i)

The element's value is then multiplied by the number of subarrays
in which it contributes as the minimum or maximum.


Important Comparison Conditions:

PSE:
    while (arr[st.top()] >= arr[i])
        st.pop();

NSE:
    while (arr[st.top()] > arr[i])
        st.pop();

PGE:
    while (arr[st.top()] <= arr[i])
        st.pop();

NGE:
    while (arr[st.top()] < arr[i])
        st.pop();

The different >= / > and <= / < conditions are important when
duplicate elements exist. They prevent the same subarray from
being counted multiple times.


Example:

arr = [1, 2, 3]

Subarrays:

[1]       -> range = 0
[2]       -> range = 0
[3]       -> range = 0
[1,2]     -> range = 1
[2,3]     -> range = 1
[1,2,3]   -> range = 2

Answer:

    0 + 0 + 0 + 1 + 1 + 2 = 4


Time Complexity:
O(n)

Each monotonic stack processes every element in O(n).

Space Complexity:
O(n)

Used for PSE, NSE, PGE, NGE and their corresponding stacks.

Pattern:
Monotonic Stack + Contribution Technique

Related Problem:
Sum of Subarray Minimums
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    vector<int> findPSE(vector<int>& arr) {
        int n = arr.size();
        vector<int> pse(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {

            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }

            pse[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        return pse;
    }


    vector<int> findNSE(vector<int>& arr) {
        int n = arr.size();
        vector<int> nse(n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {

            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }

            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        return nse;
    }


    vector<int> findPGE(vector<int>& arr) {
        int n = arr.size();
        vector<int> pge(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {

            while (!st.empty() && arr[st.top()] <= arr[i]) {
                st.pop();
            }

            pge[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        return pge;
    }


    vector<int> findNGE(vector<int>& arr) {
        int n = arr.size();
        vector<int> nge(n);
        stack<int> st;

        for (int i = n - 1; i >= 0; i--) {

            while (!st.empty() && arr[st.top()] < arr[i]) {
                st.pop();
            }

            nge[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        return nge;
    }


    long long subArrayRanges(vector<int>& arr) {

        int n = arr.size();

        vector<int> pse = findPSE(arr);
        vector<int> nse = findNSE(arr);
        vector<int> pge = findPGE(arr);
        vector<int> nge = findNGE(arr);

        long long sumMax = 0;
        long long sumMin = 0;

        for (int i = 0; i < n; i++) {

            // Contribution as maximum
            long long leftMaximum = i - pge[i];
            long long rightMaximum = nge[i] - i;

            sumMax += leftMaximum * rightMaximum * arr[i];

            // Contribution as minimum
            long long leftMinimum = i - pse[i];
            long long rightMinimum = nse[i] - i;

            sumMin += leftMinimum * rightMinimum * arr[i];
        }

        return sumMax - sumMin;
    }
};


int main() {

    Solution obj;

    vector<int> arr = {1, 2, 3};

    cout << "Sum of Subarray Ranges: "
         << obj.subArrayRanges(arr) << endl;

    return 0;
}