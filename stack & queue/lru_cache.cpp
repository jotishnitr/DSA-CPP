/*
Practice Link:
LeetCode: https://leetcode.com/problems/lru-cache/

Problem: LRU Cache

Design a data structure that supports:
- get(key) -> Return the value if the key exists, otherwise -1.
- put(key, value) -> Insert or update a key-value pair.

When the cache reaches its capacity, remove the Least Recently Used
(LRU) key.

Both get() and put() should work in O(1) time.

Approach:
----------------------------------------------------
Use two data structures together:

1. Doubly Linked List
   - Maintains the usage order of the cache.
   - Most Recently Used (MRU) node -> immediately after head.
   - Least Recently Used (LRU) node -> immediately before tail.
   - Dummy head and tail nodes make insertion and deletion easier.

2. Unordered Map
   - Stores:
       key -> address of corresponding linked-list node
   - Provides O(1) average-time access to a node.

Overall structure:

head -> [Most Recent] -> [ ... ] -> [Least Recent] -> tail


get(key):
----------------------------------------------------
1. Check whether the key exists in the map.
2. If it does not exist, return -1.
3. Get the corresponding node from the map.
4. Remove the node from its current position.
5. Insert the node immediately after head because it was
   just accessed and is now the Most Recently Used node.
6. Return its value.

put(key, value):
----------------------------------------------------
If the key already exists:
1. Get the node from the map.
2. Update its value.
3. Remove it from its current position.
4. Insert it immediately after head.

If the key does not exist:
1. If the cache is full:
   - The node immediately before tail is the LRU node.
   - Remove its key from the map.
   - Delete the node.
2. Create a new node.
3. Store it in the map.
4. Insert it immediately after head as the Most Recently Used node.


Example:
----------------------------------------------------
Capacity = 2

put(1,10)
List:
head -> 1 -> tail

put(2,20)
List:
head -> 2 -> 1 -> tail

get(1)
1 becomes recently used:

head -> 1 -> 2 -> tail

put(3,30)

Cache is full, so remove LRU = 2:

head -> 3 -> 1 -> tail

Therefore:
get(2) -> -1
get(3) -> 30
get(1) -> 10


Key Observation:
----------------------------------------------------
The doubly linked list maintains the order of usage, while the
unordered_map provides direct access to any node.

Whenever a key is accessed or inserted:
    Move it to the front.

Whenever the cache is full:
    Remove the node at tail->back.

Therefore, both get() and put() can be performed in O(1)
average time.


Time Complexity:
----------------------------------------------------
get() -> O(1) average
put() -> O(1) average

Space Complexity:
O(capacity)

The map and doubly linked list store at most `capacity` cache nodes.


Pattern:
Hash Map + Doubly Linked List

Important Pointer Operations:
----------------------------------------------------
deleteNode(node):
    node->back->next = node->next;
    node->next->back = node->back;

insertAfterHead(node):
    node->next = head->next;
    node->back = head;
    head->next->back = node;
    head->next = node;

These two operations are the core of the LRU Cache implementation.
*/

#include <bits/stdc++.h>
using namespace std;

class LRUCache {
public:
    struct Node {
        int key;
        int val;
        Node* next;
        Node* back;

        Node(int key, int val) {
            this->key = key;
            this->val = val;
            next = nullptr;
            back = nullptr;
        }
    };

    int capacity;
    Node* head;
    Node* tail;
    unordered_map<int, Node*> mpp;

    LRUCache(int capacity) {
        this->capacity = capacity;

        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->back = head;
    }

    void deleteNode(Node* node) {
        node->back->next = node->next;
        node->next->back = node->back;
    }

    void insertAfterHead(Node* node) {
        node->next = head->next;
        node->back = head;

        head->next->back = node;
        head->next = node;
    }

    int get(int key) {

        if (mpp.find(key) == mpp.end()) {
            return -1;
        }

        Node* node = mpp[key];

        deleteNode(node);
        insertAfterHead(node);

        return node->val;
    }

    void put(int key, int value) {

        if (mpp.find(key) != mpp.end()) {

            Node* node = mpp[key];

            node->val = value;

            deleteNode(node);
            insertAfterHead(node);

            return;
        }

        if (mpp.size() == capacity) {

            Node* lru = tail->back;

            mpp.erase(lru->key);

            deleteNode(lru);
            delete lru;
        }

        Node* node = new Node(key, value);

        mpp[key] = node;

        insertAfterHead(node);
    }
};


int main() {

    LRUCache cache(2);

    cache.put(1, 10);
    cache.put(2, 20);

    cout << "Get 1: " << cache.get(1) << endl;

    cache.put(3, 30);

    cout << "Get 2: " << cache.get(2) << endl;
    cout << "Get 3: " << cache.get(3) << endl;

    cache.put(4, 40);

    cout << "Get 1: " << cache.get(1) << endl;
    cout << "Get 3: " << cache.get(3) << endl;
    cout << "Get 4: " << cache.get(4) << endl;

    return 0;
}