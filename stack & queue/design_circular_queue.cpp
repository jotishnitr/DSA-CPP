/*
Practice Problem:
LeetCode: https://leetcode.com/problems/design-circular-queue/

Problem: Design Circular Queue

Implement a circular queue of fixed size k with operations:
- enQueue()
- deQueue()
- Front()
- Rear()
- isEmpty()
- isFull()

Approach:
- Use a fixed-size vector to store the queue elements.
- Maintain two pointers:
  front -> points to the first element.
  rear  -> points to the last element.
- Use modulo (%) to wrap the pointers around when they reach
  the end of the array.
- front = rear = -1 represents an empty queue.

Enqueue:
1. If the queue is empty, set front = rear = 0.
2. Otherwise, check whether the next rear position is front.
3. If not full, move rear using:
   rear = (rear + 1) % size
4. Insert the value at rear.

Dequeue:
1. If the queue is empty, return false.
2. If front == rear, only one element exists.
   Reset both to -1.
3. Otherwise, move front using:
   front = (front + 1) % size.

isFull():
The queue is full when the next position of rear is front:
(rear + 1) % size == front

Example (size = 3):

Enqueue 10:
[10, _, _]
front = 0, rear = 0

Enqueue 20:
[10, 20, _]
front = 0, rear = 1

Enqueue 30:
[10, 20, 30]
front = 0, rear = 2

Dequeue:
front moves to 1

Queue logically becomes:
[_, 20, 30]

Enqueue 40:
rear = (2 + 1) % 3 = 0

[40, 20, 30]

The array position 0 is reused, demonstrating the
circular nature of the queue.

Algorithm:

enQueue(value):
1. Check if the queue is empty.
2. If empty, initialize front and rear to 0.
3. Otherwise, check if the queue is full.
4. Move rear circularly and insert value.

deQueue():
1. Check if the queue is empty.
2. If only one element exists, reset front and rear.
3. Otherwise, move front circularly.

Front():
Return queue[front] if the queue is not empty, otherwise -1.

Rear():
Return queue[rear] if the queue is not empty, otherwise -1.

isEmpty():
Return true if front == -1.

isFull():
Return true if (rear + 1) % size == front.

Time Complexity:
enQueue() -> O(1)
deQueue() -> O(1)
Front()   -> O(1)
Rear()    -> O(1)
isEmpty() -> O(1)
isFull()  -> O(1)

Space Complexity:
O(k)

Key Observation:
The modulo operator allows front and rear to wrap around
to the beginning of the array, so previously freed positions
can be reused without shifting elements.

Similar Concept:
Circular Buffer / Ring Buffer
*/

#include <bits/stdc++.h>
using namespace std;

class MyCircularQueue {
public:
    int front;
    int rear;
    int size;
    vector<int> queue;

    MyCircularQueue(int k) {
        front = -1;
        rear = -1;
        this->size = k;
        queue.resize(k);
    }

    bool enQueue(int value) {
        if (front == -1) {
            front = 0;
            rear = 0;
            queue[front] = value;
            return true;
        }

        if ((rear + 1) % size != front) {
            rear = (rear + 1) % size;
            queue[rear] = value;
            return true;
        }

        return false;
    }

    bool deQueue() {
        if (front == -1) {
            return false;
        }

        if (front == rear) {
            front = -1;
            rear = -1;
            return true;
        }

        front = (front + 1) % size;
        return true;
    }

    int Front() {
        if (front != -1) {
            return queue[front];
        }

        return -1;
    }

    int Rear() {
        if (front != -1) {
            return queue[rear];
        }

        return -1;
    }

    bool isEmpty() {
        if (front == -1) {
            return true;
        }

        return false;
    }

    bool isFull() {
        if ((rear + 1) % size == front) {
            return true;
        }

        return false;
    }
};

int main() {

    MyCircularQueue q(3);

    cout << boolalpha;

    cout << "Enqueue 10: " << q.enQueue(10) << endl;
    cout << "Enqueue 20: " << q.enQueue(20) << endl;
    cout << "Enqueue 30: " << q.enQueue(30) << endl;

    cout << "Front: " << q.Front() << endl;
    cout << "Rear: " << q.Rear() << endl;

    cout << "Is Full: " << q.isFull() << endl;

    cout << "Dequeue: " << q.deQueue() << endl;

    cout << "Front after dequeue: " << q.Front() << endl;

    cout << "Enqueue 40: " << q.enQueue(40) << endl;

    cout << "Front: " << q.Front() << endl;
    cout << "Rear: " << q.Rear() << endl;

    cout << "Is Empty: " << q.isEmpty() << endl;
    cout << "Is Full: " << q.isFull() << endl;

    return 0;
}