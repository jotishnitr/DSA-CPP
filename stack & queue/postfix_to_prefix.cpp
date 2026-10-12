/*
Practice Problem:
GeeksforGeeks: https://www.geeksforgeeks.org/problems/postfix-to-prefix-conversion/1

Problem: Postfix to Prefix Conversion

Convert a postfix expression into its equivalent prefix expression
using a stack.

Example:
Postfix: ABC*+
Prefix : +A*BC

Approach:
1. Initialize a stack of strings.
2. Traverse the postfix expression from left to right.
3. If the character is an operand (alphabet or digit), push it
   into the stack.
4. If the character is an operator:
   - Pop the top element as `top1`.
   - Pop the next element as `top2`.
   - Create the prefix expression:
     operator + top2 + top1
   - Push the newly formed expression back into the stack.
5. After traversing the complete expression, the final element
   of the stack is the prefix expression.

Algorithm:
1. Create an empty stack of strings.
2. Traverse the expression from left to right.
3. For every character:
   - Operand -> push it into the stack.
   - Operator -> pop two expressions from the stack.
4. Combine them as:
   operator + top2 + top1
5. Push the combined expression back into the stack.
6. Return the final element of the stack.

Example:
Postfix: ABC*+

A -> push
B -> push
C -> push

* -> pop C and B
     push *BC

+ -> pop *BC and A
     push +A*BC

Final Prefix:
+A*BC

Key Observation:
In postfix notation, the first popped element is the RIGHT
operand and the second popped element is the LEFT operand.

Therefore:
operator + top2 + top1

Time Complexity:
O(n)

Space Complexity:
O(n)

Similar Concept:
Postfix to Infix / Prefix to Infix
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    string postToPre(string s) {

        int i = 0;
        stack<string> st;
        int n = s.size();

        while (i < n) {

            if ((s[i] <= 'Z' && s[i] >= 'A') ||
                (s[i] <= 'z' && s[i] >= 'a') ||
                (s[i] >= '0' && s[i] <= '9')) {

                st.push(string(1, s[i]));
            }

            else {

                string top1 = st.top();
                st.pop();

                string top2 = st.top();
                st.pop();

                st.push(string(1, s[i]) + top2 + top1);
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

    cout << "Prefix expression: "
         << obj.postToPre(s) << endl;

    return 0;
}