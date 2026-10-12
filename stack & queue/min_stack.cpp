/*
Practice Problem:
LeetCode: https://leetcode.com/problems/min-stack/

Problem: Min Stack

Design a stack that supports:
1. push()
2. pop()
3. top()
4. getMin()

All operations should work in O(1) time.

Approach:
Encoded Value Technique

Instead of maintaining a separate stack for minimum values, store
a modified/encoded value whenever a new minimum is inserted.

Variables:
    st   -> stores normal values and encoded values
    mini -> stores the current minimum element

Push:

1. If the stack is empty:
   - Push x normally.
   - Set mini = x.

2. If x >= mini:
   - Push x normally.
   - The minimum does not change.

3. If x < mini:
   - x is the new minimum.
   - Store the encoded value:

       encoded = 2 * x - mini

   - Push encoded into the stack.
   - Update:

       mini = x

Why Encoding Works:

When x becomes a new minimum:

    encoded = 2*x - oldMin

Since x < oldMin:

    encoded < x

Therefore, an encoded value is always smaller than the current
minimum and can be recognized during pop() and top().

Example:

Suppose:

    mini = 3
    push(1)

Encoded value:

    2*1 - 3 = -1

Stack stores:

    [-1]

mini becomes:

    1

The actual value 1 is not directly stored in the stack. It is
represented by the encoded value -1.

Pop:

When removing the top:

1. If top >= mini:
   - It is a normal value.
   - Minimum remains unchanged.

2. If top < mini:
   - It is an encoded value.
   - Recover the previous minimum using:

       oldMin = 2*mini - encoded

Example:

    mini = 1
    encoded = -1

Previous minimum:

    2*1 - (-1) = 3

So mini becomes 3.

Top:

If the top value is encoded:

    top < mini

then the actual top element is:

    mini

Otherwise, the top element itself is the actual value.


Example:

Operations:

    push(-2)
    push(0)
    push(-3)

After push(-2):

    mini = -2

After push(0):

    stack contains -2, 0
    mini = -2

After push(-3):

    encoded = 2*(-3) - (-2)
            = -4

    stack contains -2, 0, -4
    mini = -3

getMin():

    -3

After pop():

The top is -4 and:

    -4 < -3

Therefore it is an encoded value.

Recover previous minimum:

    2*(-3) - (-4)
    = -2

So:

    mini = -2

top() now returns 0.


Important:

long long is used because the encoded expression:

    2LL * x - mini

can overflow an int even when the original values are within the
integer range.


Time Complexity:
push()   -> O(1)
pop()    -> O(1)
top()    -> O(1)
getMin() -> O(1)

Space Complexity:
O(n)

The stack stores at most n elements.

Pattern:
Stack + Mathematical Encoding

Practice:
LeetCode: https://leetcode.com/problems/min-stack/
*/

#include <bits/stdc++.h>
using namespace std;

class MinStack {
public:
    stack<long long> st;
    long long mini;

    MinStack() {
        mini = 0;
    }

    void push(int value) {
        long long x = value;

        if (st.empty()) {
            st.push(x);
            mini = x;
        }
        else if (x < mini) {
            st.push(2LL * x - mini);
            mini = x;
        }
        else {
            st.push(x);
        }
    }

    void pop() {
        if (st.empty()) {
            return;
        }

        long long x = st.top();
        st.pop();

        if (x < mini) {
            mini = 2LL * mini - x;
        }
    }

    int top() {
        if (st.empty()) {
            return 0;
        }

        long long x = st.top();

        if (x < mini) {
            return static_cast<int>(mini);
        }

        return static_cast<int>(x);
    }

    int getMin() {
        return static_cast<int>(mini);
    }
};

int main() {

    MinStack st;

    st.push(-2);
    st.push(0);
    st.push(-3);

    cout << "Minimum: " << st.getMin() << endl;

    st.pop();

    cout << "Top: " << st.top() << endl;
    cout << "Minimum: " << st.getMin() << endl;

    return 0;
}