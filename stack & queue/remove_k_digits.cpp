/*
Practice Problem:
LeetCode: https://leetcode.com/problems/remove-k-digits/

Problem: Remove K Digits

Given a non-negative integer represented as a string, remove exactly
k digits so that the resulting number is the smallest possible.

Approach:
Monotonic Stack

1. Initialize a stack to maintain the digits of the resulting number.
2. Traverse every digit of the number.
3. For the current digit:
   - While the stack is not empty,
   - k > 0,
   - and the top digit is greater than the current digit,
     remove the top digit and decrease k.
4. Push the current digit into the stack.
5. If k is still greater than 0 after processing all digits, remove
   digits from the end of the stack because the remaining number is
   already non-decreasing.
6. Extract the digits from the stack.
7. Reverse the extracted string because stack elements are obtained
   from right to left.
8. Remove leading zeroes.
9. If nothing remains, return "0".

Logic Behind It:

To obtain the smallest possible number, a larger digit should be
removed when a smaller digit appears immediately after it.

Example:

num = "1432219", k = 3

Process:

1 -> push
4 -> push
3 -> 4 > 3, remove 4
2 -> 3 > 2, remove 3
2 -> push
1 -> 2 > 1, remove 2

The remaining number becomes:

"1219"

The key idea is to remove digits that make the number larger from
left to right.

Why remove from the stack?

The stack stores the digits that are currently part of the smallest
possible prefix. When a smaller digit arrives, previously stored
larger digits can be removed.

If k remains after traversal:

Example:
num = "12345", k = 2

There is no decreasing pair, so no digit was removed during the
traversal.

The smallest result is obtained by removing the last two digits:

"123"

Leading Zeroes:

After constructing the result, remove leading zeroes.

Example:

"00123" -> "123"

If all digits are zero or all digits are removed:

"000" -> "0"


Time Complexity:
O(n)

Every digit is pushed into the stack once and popped at most once.

Space Complexity:
O(n)

The stack can contain up to n digits.

Pattern:
Monotonic Stack + Greedy

Practice:
LeetCode: https://leetcode.com/problems/remove-k-digits/
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    string removeKdigits(string num, int k) {

        stack<char> st;
        string result;

        for (int i = 0; i < num.size(); i++) {

            while (!st.empty() &&
                   k > 0 &&
                   st.top() - '0' > num[i] - '0') {

                st.pop();
                k--;
            }

            st.push(num[i]);
        }

        while (k > 0) {
            st.pop();
            k--;
        }

        while (!st.empty()) {
            result += st.top();
            st.pop();
        }

        reverse(result.begin(), result.end());

        // Remove leading zeroes
        int i = 0;

        while (i < result.size() && result[i] == '0') {
            i++;
        }

        result = result.substr(i);

        if (result.empty()) {
            return "0";
        }

        return result;
    }
};

int main() {

    Solution obj;

    string num;
    int k;

    cout << "Enter number: ";
    cin >> num;

    cout << "Enter k: ";
    cin >> k;

    string result = obj.removeKdigits(num, k);

    cout << "Smallest number: " << result << endl;

    return 0;
}