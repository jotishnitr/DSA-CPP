/*
Practice Problem:
LeetCode: https://leetcode.com/problems/implement-stack-using-queues/

Problem: Implement Stack using Queue

Implement a LIFO stack using only one queue.

Approach:
- Use a single queue q.
- After inserting a new element, rotate all previous elements
  behind it.
- This makes the newly inserted element come to the front of
  the queue.
- Therefore, q.front() always represents the top of the stack.

Example:

push(10):
q = [10]

push(20):
Before rotation: [10, 20]
After rotation:  [20, 10]

push(30):
Before rotation: [20, 10, 30]
After rotation:  [30, 20, 10]

So:
q.front() = 30 -> Stack Top

Algorithm:

push(x):
1. Store the current queue size in s.
2. Push x into the queue.
3. Repeat s times:
   - Take the front element.
   - Remove it from the queue.
   - Push it back.
4. Now x becomes the front element.

pop():
1. Store q.front().
2. Remove the front element.
3. Return the stored value.

top():
Return q.front().

empty():
Return true if the queue is empty, otherwise false.

Time Complexity:
push()  -> O(n)
pop()   -> O(1)
top()   -> O(1)
empty() -> O(1)

Space Complexity:
O(n)

Key Observation:
A stack follows LIFO, while a queue follows FIFO.
By rotating the queue after every push, the newest element
is always placed at the front, making the queue behave like
a stack.

Similar Concept:
Implement Queue using Stacks
*/

#include <bits/stdc++.h>
using namespace std;

class MyStack {
public:
    queue<int> q;

    MyStack() {
    }

    void push(int x) {
        int s = q.size();

        q.push(x);

        for (int i = 1; i <= s; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    int pop() {
        int val = q.front();
        q.pop();
        return val;
    }

    int top() {
        return q.front();
    }

    bool empty() {
        if (q.size() == 0) {
            return true;
        }
        return false;
    }
};

int main() {

    MyStack st;

    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Top: " << st.top() << endl;

    cout << "Popped: " << st.pop() << endl;

    cout << "Top: " << st.top() << endl;

    cout << "Popped: " << st.pop() << endl;

    cout << "Top: " << st.top() << endl;

    cout << "Is Stack Empty: "
         << (st.empty() ? "Yes" : "No") << endl;

    return 0;
}