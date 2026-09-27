/*
Practice Problem:
LeetCode: https://leetcode.com/problems/valid-parentheses/

Problem: Valid Parentheses

Given a string containing '(', ')', '{', '}', '[' and ']',
determine whether the brackets are valid.

A valid string must satisfy:
- Every opening bracket has a matching closing bracket.
- Brackets are closed in the correct order.
- Every closing bracket must correspond to the most recent
  unmatched opening bracket.

Approach:
- Use a stack to store opening brackets.
- Push every opening bracket onto the stack.
- For a closing bracket, check whether the stack is empty or
  whether its top matches the corresponding opening bracket.
- If it matches, pop the opening bracket.
- At the end, the stack must be empty for the string to be valid.

Algorithm:
1. Traverse the string character by character.
2. If the character is '(', '{' or '[', push it into the stack.
3. Otherwise:
   - If the stack is empty, return false.
   - Check whether the top matches the closing bracket.
   - If it does not match, return false.
   - Otherwise, pop the top element.
4. After traversing the entire string, return true only if
   the stack is empty.

Example:

Input:
s = "{[()]}"

Processing:
{ -> push
[ -> push
( -> push
) -> matches (
] -> matches [
} -> matches {

Stack becomes empty -> Valid

Time Complexity:
O(n)

Space Complexity:
O(n)

Key Observation:
The stack follows LIFO order, which matches the requirement
that the most recently opened bracket must be closed first.

Similar Concept:
Infix Expression / Parentheses Matching / Stack Applications
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for (char c : s) {

            if (c == '(' || c == '{' || c == '[') {
                st.push(c);
            }
            else {
                if (st.empty())
                    return false;

                char top = st.top();

                if ((c == ')' && top != '(') ||
                    (c == '}' && top != '{') ||
                    (c == ']' && top != '[')) {
                    return false;
                }

                st.pop();
            }
        }

        return st.empty();
    }
};

int main() {

    Solution obj;

    string s;
    cout << "Enter brackets: ";
    cin >> s;

    if (obj.isValid(s))
        cout << "Valid Parentheses" << endl;
    else
        cout << "Invalid Parentheses" << endl;

    return 0;
}