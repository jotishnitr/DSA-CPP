/*
Practice Problem:
GeeksforGeeks: https://www.geeksforgeeks.org/problems/prefix-to-postfix-conversion/1

Problem: Prefix to Postfix Conversion

Convert a prefix expression into its equivalent postfix expression
using a stack.

Example:
Prefix : +A*BC
Postfix: ABC*+

Approach:
1. Initialize a stack of strings.
2. Traverse the prefix expression from right to left.
3. If the character is an operand (alphabet or digit), push it
   into the stack.
4. If the character is an operator:
   - Pop the top element as `top1`.
   - Pop the next element as `top2`.
   - Create the postfix expression:
     top1 + top2 + operator
   - Push the newly formed expression back into the stack.
5. After traversing the complete expression, the final element
   of the stack is the postfix expression.

Algorithm:
1. Create an empty stack of strings.
2. Traverse the expression from right to left.
3. For every character:
   - Operand -> push it into the stack.
   - Operator -> pop two expressions from the stack.
4. Combine them as:
   top1 + top2 + operator
5. Push the combined expression back into the stack.
6. Return the final element of the stack.

Example:
Prefix: +A*BC

Traverse from right to left:

C -> push
B -> push

* -> pop B and C
     push BC*

A -> push

+ -> pop A and BC*
     push ABC*+

Final Postfix:
ABC*+

Key Observation:
For prefix notation, traversal is done from RIGHT to LEFT.
When an operator is encountered, the first popped element
is the LEFT operand and the second popped element is the
RIGHT operand.

Therefore:
top1 + top2 + operator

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

    string preToPost(string &s) {

        int i = s.size() - 1;
        stack<string> st;

        while (i >= 0) {

            if ((s[i] <= 'Z' && s[i] >= 'A') ||
                (s[i] <= 'z' && s[i] >= 'a') ||
                (s[i] <= '9' && s[i] >= '0')) {

                st.push(string(1, s[i]));
            }

            else {

                string top1 = st.top();
                st.pop();

                string top2 = st.top();
                st.pop();

                st.push(top1 + top2 + s[i]);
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

    cout << "Postfix expression: "
         << obj.preToPost(s) << endl;

    return 0;
}