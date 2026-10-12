/*
Practice Problem:
GeeksforGeeks: https://www.geeksforgeeks.org/problems/infix-to-prefix-conversion/1

Problem: Infix to Prefix Conversion

Convert an infix expression into its equivalent prefix expression
using a stack.

Example:
Infix  : A+B*C
Prefix : +A*BC

Approach:
1. Reverse the infix expression.
2. Swap '(' with ')' and ')' with '('.
3. Initialize a stack to store operators and traverse the reversed
   expression character by character.
4. If the character is an operand (alphabet or digit), add it to
   the postfix expression.
5. If the character is '(', push it into the stack.
6. If the character is ')', pop operators from the stack and add
   them to the postfix expression until '(' is found, then remove '('.
7. If the character is an operator, compare its precedence with
   the operator at the top of the stack.
8. Handle '^' separately because it is right-associative.
9. Push the current operator into the stack.
10. After traversal, pop all remaining operators into the postfix
    expression.
11. Reverse the obtained postfix expression to get the prefix expression.

Operator Precedence:
^       -> Highest
* /     -> Next
+ -     -> Lowest

Associativity:
^       -> Right to Left
* / + - -> Left to Right

Example:
Infix: A+B*C

1. Reverse:
   C*B+A

2. Process the reversed expression using the stack.

3. Obtained postfix:
   CB*A+

4. Reverse it:
   +A*BC

Therefore:
Prefix = +A*BC

Key Observation:
Prefix conversion can be achieved by reversing the infix expression,
swapping the brackets, converting the modified expression to postfix,
and finally reversing the result.

Time Complexity:
O(n)

Space Complexity:
O(n)
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    int priority(char c) {
        if (c == '+' || c == '-') {
            return 0;
        }
        else if (c == '*' || c == '/') {
            return 1;
        }
        else if (c == '^') {
            return 2;
        }

        return -1;
    }

    string infixToPrefix(string& s) {

        reverse(s.begin(), s.end());

        for (char& c : s) {
            if (c == '(')
                c = ')';
            else if (c == ')')
                c = '(';
        }

        stack<char> st;
        string postfix;
        int i = 0;
        int n = s.size();

        while (i < n) {

            if ((s[i] >= 'A' && s[i] <= 'Z') ||
                (s[i] >= 'a' && s[i] <= 'z') ||
                (s[i] >= '0' && s[i] <= '9')) {

                postfix += s[i];
            }

            else if (s[i] == '(') {
                st.push(s[i]);
            }

            else if (s[i] == ')') {

                while (!st.empty() && st.top() != '(') {
                    postfix += st.top();
                    st.pop();
                }

                st.pop();
            }

            else {

                if (s[i] == '^') {

                    while (!st.empty() &&
                           priority(s[i]) <= priority(st.top())) {

                        postfix += st.top();
                        st.pop();
                    }
                }

                else {

                    while (!st.empty() &&
                           priority(s[i]) < priority(st.top())) {

                        postfix += st.top();
                        st.pop();
                    }
                }

                st.push(s[i]);
            }

            i++;
        }

        while (!st.empty()) {
            postfix += st.top();
            st.pop();
        }

        reverse(postfix.begin(), postfix.end());

        return postfix;
    }
};

int main() {

    Solution obj;

    string s;

    cout << "Enter infix expression: ";
    cin >> s;

    cout << "Prefix expression: "
         << obj.infixToPrefix(s) << endl;

    return 0;
}