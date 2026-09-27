/*
Practice Problem:
GeeksforGeeks: Queue using Linked List

Problem: Implement Queue using Linked List

Implement a queue using a singly linked list with the following
operations:
- enqueue(x)
- dequeue()
- peek()
- isEmpty()

Approach:
- Each queue element is stored in a linked-list node.
- Maintain two pointers:
  front -> points to the first element.
  rear  -> points to the last element.
- Insert new elements at the rear.
- Remove elements from the front.
- This follows the FIFO (First In, First Out) principle.

Algorithm:

enqueue(x):
1. Create a new node containing x.
2. If the queue is empty, set front and rear to the new node.
3. Otherwise, connect the new node after rear.
4. Move rear to the new node.

dequeue():
1. Check if the queue is empty.
2. Store the current front node and its value.
3. Move front to the next node.
4. If front becomes nullptr, set rear to nullptr.
5. Delete the old front node.
6. Return its value.

peek():
1. If the queue is empty, return -1.
2. Otherwise, return front->data.

isEmpty():
Return true if front == nullptr.

Example:

enqueue(10):
Front -> 10 <- Rear

enqueue(20):
Front -> 10 -> 20 <- Rear

enqueue(30):
Front -> 10 -> 20 -> 30 <- Rear

dequeue() -> 10

Queue becomes:
Front -> 20 -> 30 <- Rear

Time Complexity:
enqueue()  -> O(1)
dequeue()  -> O(1)
peek()     -> O(1)
isEmpty()  -> O(1)

Space Complexity:
O(n)

Key Observation:
Maintaining both front and rear pointers allows insertion at
the rear and deletion from the front in constant time without
traversing the linked list.

Similar Concept:
Queue using Array / Circular Queue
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

class Queue {
public:
    Node* front;
    Node* rear;

    Queue() {
        front = nullptr;
        rear = nullptr;
    }

    // Insert element into queue
    void enqueue(int x) {
        Node* newNode = new Node(x);

        if (rear == nullptr) {
            front = rear = newNode;
            return;
        }

        rear->next = newNode;
        rear = newNode;
    }

    // Remove element from queue
    int dequeue() {
        if (front == nullptr) {
            return -1;
        }

        Node* temp = front;
        int val = front->data;

        front = front->next;

        if (front == nullptr) {
            rear = nullptr;
        }

        delete temp;

        return val;
    }

    // Return front element
    int peek() {
        if (front == nullptr) {
            return -1;
        }

        return front->data;
    }

    // Check whether queue is empty
    bool isEmpty() {
        return front == nullptr;
    }
};

int main() {

    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Front element: " << q.peek() << endl;

    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;

    cout << "Front element: " << q.peek() << endl;

    cout << "Is Queue Empty: "
         << (q.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}