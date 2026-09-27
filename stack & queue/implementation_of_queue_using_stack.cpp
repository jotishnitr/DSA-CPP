/*
Practice Problem:
LeetCode: https://leetcode.com/problems/implement-queue-using-stacks/

Problem: Implement Queue using Stacks

Implement a FIFO queue using only stacks.

Approach:
Two stacks are used:
- s1 -> maintains the queue order.
- s2 -> temporary stack used during insertion.

Push Operation:
1. Move all elements from s1 to s2.
2. Push the new element into s2.
3. Move all elements back from s2 to s1.
4. Now the oldest element is always at the top of s1.

Example:

Initially:
push(10)

s1:
10

push(20)

Move 10 to s2:
s2: 10

Push 20:
s2: 20 10

Move back:
s1: 20 10

Top of s1 = 10

So the front of the queue is always available at s1.top().

Algorithm:

push(x):
1. Transfer all elements from s1 to s2.
2. Push x into s2.
3. Transfer all elements back to s1.

pop():
1. Take s1.top().
2. Pop it from s1.

peek():
Return s1.top().

empty():
Return whether s1 is empty.

Time Complexity:
push()  -> O(n)
pop()   -> O(1)
peek()  -> O(1)
empty() -> O(1)

Space Complexity:
O(n)

Key Observation:
This approach keeps the oldest queue element at the top of
s1 at all times, making pop() and peek() constant time.

Similar Concept:
Implement Stack using Queues
*/

#include <bits/stdc++.h>
using namespace std;

class MyQueue {
    stack<int> s1, s2;

public:

    void push(int x) {
        while (!s1.empty()) {
            s2.push(s1.top());
            s1.pop();
        }

        s2.push(x);

        while (!s2.empty()) {
            s1.push(s2.top());
            s2.pop();
        }
    }

    int pop() {
        int val = s1.top();
        s1.pop();
        return val;
    }

    int peek() {
        return s1.top();
    }

    bool empty() {
        return s1.empty();
    }
};

int main() {

    MyQueue q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Front: " << q.peek() << endl;

    cout << "Popped: " << q.pop() << endl;
    cout << "Front: " << q.peek() << endl;

    cout << "Popped: " << q.pop() << endl;
    cout << "Front: " << q.peek() << endl;

    cout << "Is Queue Empty? "
         << (q.empty() ? "Yes" : "No") << endl;

    return 0;
}