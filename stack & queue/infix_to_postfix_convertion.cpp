
/*
Practice Problem:
GeeksforGeeks: https://www.geeksforgeeks.org/problems/infix-to-postfix/1

Problem: Infix to Postfix Conversion

Convert an infix expression into its equivalent postfix expression
using a stack.

Example:
Infix   : A+B*C
Postfix : ABC*+

Approach:
1. Initialize a stack to store operators and traverse every character
   of the infix expression.
2. If the character is an operand (alphabet or digit), directly add it
   to the postfix expression.
3. If the character is '(', push it into the stack.
4. If the character is ')', pop operators from the stack and add them
   to the postfix expression until '(' is found, then remove '('.
5. If the character is an operator, compare its precedence with the
   operator at the top of the stack. Pop operators having higher
   precedence, or equal precedence when the current operator is
   left-associative.
6. Push the current operator into the stack.
7. After traversing the complete expression, pop all remaining
   operators from the stack and add them to the postfix expression.

Operator Precedence:
^       -> Highest
* /     -> Next
+ -     -> Lowest

Associativity:
^       -> Right to Left
* / + - -> Left to Right

Key Observation:
The stack temporarily stores operators while operands are directly
placed into the postfix expression. Precedence and associativity
determine when an operator should be popped from the stack.

Example:
A+B*C

A -> postfix = A
+ -> push into stack
B -> postfix = AB
* -> push into stack
C -> postfix = ABC
End -> pop * and +

Postfix = ABC*+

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

    string infixToPostfix(string& s) {

        int i = 0;
        stack<char> st;
        string postfix;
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

                while (!st.empty() &&
                      (priority(s[i]) < priority(st.top()) ||
                      (priority(s[i]) == priority(st.top()) && s[i] != '^'))) {

                    postfix += st.top();
                    st.pop();
                }

                st.push(s[i]);
            }

            i++;
        }

        while (!st.empty()) {
            postfix += st.top();
            st.pop();
        }

        return postfix;
    }
};

int main() {

    Solution obj;

    string s;

    cout << "Enter infix expression: ";
    cin >> s;

    string result = obj.infixToPostfix(s);

    cout << "Postfix expression: " << result << endl;

    return 0;
}