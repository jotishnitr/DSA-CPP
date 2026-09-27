/*
Practice Problem:
GeeksforGeeks: Stack using Linked List

Problem: Implement Stack using Linked List

Implement a stack using a singly linked list with the following
operations:
- push(x)
- pop()
- peek()
- isEmpty()

Approach:
- Each stack element is represented by a linked-list node.
- The `top` pointer always points to the first node.
- New elements are inserted at the beginning of the linked list.
- The first node is removed during a pop operation.
- This allows both push and pop to be performed in O(1) time.

Algorithm:

push(x):
1. Create a new node containing x.
2. Set newNode->next to top.
3. Update top to newNode.

pop():
1. Check if the stack is empty.
2. Store the current top node and its value.
3. Move top to the next node.
4. Delete the old top node.
5. Return its value.

peek():
1. If the stack is empty, return -1.
2. Otherwise, return top->data.

isEmpty():
Return true if top == nullptr.

Example:

push(10):
Top -> 10

push(20):
Top -> 20 -> 10

push(30):
Top -> 30 -> 20 -> 10

pop() -> 30

Stack becomes:
Top -> 20 -> 10

Time Complexity:
push()     -> O(1)
pop()      -> O(1)
peek()     -> O(1)
isEmpty()  -> O(1)

Space Complexity:
O(n)

Key Observation:
The top of the stack is maintained at the head of the linked list.
Therefore, insertion and deletion from the top do not require
traversing the list.

Similar Concept:
Stack using Array / Vector
*/

#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};

class Stack {
public:
    Node* top;

    Stack() {
        top = nullptr;
    }

    // Push element onto stack
    void push(int x) {
        Node* newNode = new Node(x);

        newNode->next = top;
        top = newNode;
    }

    // Remove top element
    int pop() {
        if (top == nullptr) {
            return -1;
        }

        Node* temp = top;
        int val = top->data;

        top = top->next;
        delete temp;

        return val;
    }

    // Return top element
    int peek() {
        if (top == nullptr) {
            return -1;
        }

        return top->data;
    }

    // Check whether stack is empty
    bool isEmpty() {
        return top == nullptr;
    }
};

int main() {

    Stack st;

    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Top element: " << st.peek() << endl;

    cout << "Popped: " << st.pop() << endl;
    cout << "Popped: " << st.pop() << endl;

    cout << "Top element: " << st.peek() << endl;

    cout << "Is Stack Empty: "
         << (st.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}