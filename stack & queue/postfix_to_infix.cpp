/*
Practice Problem:
GeeksforGeeks: https://www.geeksforgeeks.org/problems/postfix-to-infix-conversion/1

Problem: Postfix to Infix Conversion

Convert a postfix expression into its equivalent infix expression
using a stack.

Example:
Postfix: ABC*+
Infix  : (A+(B*C))

Approach:
1. Initialize a stack of strings.
2. Traverse the postfix expression from left to right.
3. If the character is an operand (alphabet or digit), push it
   into the stack as a string.
4. If the character is an operator:
   - Pop the top element as `top1`.
   - Pop the next element as `top2`.
   - Create the expression:
     (top2 operator top1)
   - Push the newly formed expression back into the stack.
5. After traversing the complete expression, the stack contains
   the final infix expression.

Algorithm:
1. Create an empty stack of strings.
2. For every character in the postfix expression:
   - Operand -> push it into the stack.
   - Operator -> pop two operands/expressions.
3. Combine them as:
   "(" + top2 + operator + top1 + ")"
4. Push the combined expression back into the stack.
5. Return the final element of the stack.

Example:
Postfix: ABC*+

A -> push
B -> push
C -> push

* -> pop C, B
     push (B*C)

+ -> pop (B*C), A
     push (A+(B*C))

Final Infix:
(A+(B*C))

Key Observation:
For a postfix operator, the first popped element is the RIGHT
operand and the second popped element is the LEFT operand.

Therefore:
top2 + operator + top1

Parentheses are added around every operation to preserve the
original order and precedence.

Time Complexity:
O(n)

Space Complexity:
O(n)

Similar Concept:
Prefix to Infix / Postfix to Prefix
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    string postToInfix(string &s) {

        stack<string> st;

        int i = 0;
        int n = s.size();

        while (i < n) {

            if ((s[i] >= 'A' && s[i] <= 'Z') ||
                (s[i] >= 'a' && s[i] <= 'z') ||
                (s[i] >= '0' && s[i] <= '9')) {

                st.push(string(1, s[i]));
            }

            else {

                string top1 = st.top();
                st.pop();

                string top2 = st.top();
                st.pop();

                string converted = '(' + top2 + s[i] + top1;

                converted += ')';

                st.push(converted);
            }

            i++;
        }

        return st.top();
    }
};

int main() {

    Solution obj;

    string s;

    cout << "Enter postfix expression: ";
    cin >> s;

    cout << "Infix expression: "
         << obj.postToInfix(s) << endl;

    return 0;
}