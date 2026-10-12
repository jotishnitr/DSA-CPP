/*
Practice Problem:
GeeksforGeeks: https://www.geeksforgeeks.org/problems/prefix-to-infix-conversion/1

Problem: Prefix to Infix Conversion

Convert a prefix expression into its equivalent infix expression
using a stack.

Example:
Prefix: +A*BC
Infix : (A+(B*C))

Approach:
1. Initialize a stack of strings.
2. Traverse the prefix expression from right to left.
3. If the character is an operand (alphabet or digit), push it
   into the stack.
4. If the character is an operator:
   - Pop the top element as `top1`.
   - Pop the next element as `top2`.
   - Create the expression:
     (top1 operator top2)
   - Push the newly formed expression back into the stack.
5. After traversing the complete expression, the stack contains
   the final infix expression.

Algorithm:
1. Create an empty stack of strings.
2. Traverse the expression from right to left.
3. For every character:
   - Operand -> push it into the stack.
   - Operator -> pop two expressions from the stack.
4. Combine them as:
   "(" + top1 + operator + top2 + ")"
5. Push the combined expression back into the stack.
6. Return the final element of the stack.

Example:
Prefix: +A*BC

Traverse from right to left:

C -> push
B -> push
* -> pop B and C
     push (B*C)

A -> push
+ -> pop A and (B*C)
     push (A+(B*C))

Final Infix:
(A+(B*C))

Key Observation:
For prefix notation, traversal is done from RIGHT to LEFT.
When an operator is encountered, the first popped element is
the LEFT operand and the second popped element is the RIGHT operand.

Therefore:
top1 + operator + top2

Time Complexity:
O(n)

Space Complexity:
O(n)

Similar Concept:
Postfix to Infix / Prefix to Postfix
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    string preToInfix(string &s) {

        stack<string> st;

        int n = s.size();
        int i = n - 1;

        while (i >= 0) {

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

                string converted = '(' + top1 + s[i] + top2 + ')';

                st.push(converted);
            }

            i--;
        }

        return st.top();
    }
};

int main() {

    Solution obj;

    string s;

    cout << "Enter prefix expression: ";
    cin >> s;

    cout << "Infix expression: "
         << obj.preToInfix(s) << endl;

    return 0;
}