/*
Practice Problem:
LeetCode: https://leetcode.com/problems/design-a-stack-with-increment-operation/

Problem: Design a Stack With Increment Operation

Implement a stack with a fixed maximum size supporting:
- push(x)
- pop()
- increment(k, val)

Approach:
- Use a vector to store the stack elements.
- Maintain `top` as the index of the current top element.
- Push only when the stack is not full.
- Pop removes the top element and decreases `top`.
- Increment adds `val` to the bottom k elements of the stack.

Algorithm:

push(x):
1. Check if top < maxSize - 1.
2. Increase top.
3. Insert x into the vector.

pop():
1. If the stack is empty, return -1.
2. Store the top element.
3. Remove the last element from the vector.
4. Decrease top.
5. Return the stored value.

increment(k, val):
1. If the stack is empty, return.
2. Traverse from index 0.
3. Increment the first k elements by val.
4. Stop if k elements are processed or the top is reached.

Example:

Stack:
[1, 2, 3]

pop() -> 3

Stack:
[1, 2]

increment(2, 100)

Stack:
[101, 102]

pop() -> 102
pop() -> 101

Time Complexity:
push()     -> O(1)
pop()      -> O(1)
increment()-> O(min(k, n))

Space Complexity:
O(n)

Key Observation:
The bottom k elements correspond to indices 0 to k-1,
so they can be directly updated in the vector without
removing or rearranging the stack.

Similar Concept:
Stack implementation with fixed capacity
*/

#include <bits/stdc++.h>
using namespace std;

class CustomStack {
public:
    int top;
    int maxSize;
    vector<int> stack;

    CustomStack(int maxSize) {
        top = -1;
        this->maxSize = maxSize;
    }

    void push(int x) {
        if (top < maxSize - 1) {
            top++;
            stack.push_back(x);
        }
    }

    int pop() {
        if (top >= 0) {
            int val = stack[top];
            stack.pop_back();
            top--;
            return val;
        }

        return -1;
    }

    void increment(int k, int val) {
        if (top == -1)
            return;

        for (int i = 0; i < k && i <= top; i++) {
            stack[i] += val;
        }
    }
};

int main() {

    CustomStack st(3);

    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);  // Won't be pushed because stack is full

    cout << "Pop: " << st.pop() << endl;

    st.increment(2, 100);

    cout << "Pop: " << st.pop() << endl;
    cout << "Pop: " << st.pop() << endl;
    cout << "Pop: " << st.pop() << endl;

    return 0;
}