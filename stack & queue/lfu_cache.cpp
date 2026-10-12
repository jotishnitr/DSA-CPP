/*
Practice Link:
LeetCode: https://leetcode.com/problems/lfu-cache/

Problem: LFU Cache

Design a cache that supports:
- get(key)
- put(key, value)

When the cache reaches its capacity, remove the Least
Frequently Used (LFU) key.

If multiple keys have the same minimum frequency, remove the
Least Recently Used (LRU) key among them.

Both get() and put() should work in O(1) average time.

Approach:
----------------------------------------------------
Use three main components:

1. unordered_map<int, Node*> mpp
   - Maps key -> corresponding node.
   - Provides O(1) average access to any key.

2. unordered_map<int, pair<Node*, Node*>> freqList
   - Maps frequency -> doubly linked list.
   - Every frequency has its own list.
   - Nodes with the same frequency are maintained together.
   - Most recently used node is placed after the head.
   - Least recently used node is placed before the tail.

3. minFreq
   - Stores the minimum frequency currently present in the cache.
   - This allows the LFU node to be found directly.

Node stores:
    key
    val
    freq
    next
    back


Frequency List Structure:
----------------------------------------------------

For example:

freq = 1:
head -> [key1] -> [key2] -> tail

freq = 2:
head -> [key3] -> [key4] -> tail

The node immediately before the tail is the LRU node
within that particular frequency.


get(key):
----------------------------------------------------
1. Check whether key exists in mpp.
2. If not found, return -1.
3. Get the node.
4. Store its old frequency.
5. Remove the node from the old frequency list.
6. If the old frequency list becomes empty:
   - Remove it from freqList.
   - If minFreq == oldFreq, increment minFreq.
7. Increase the node's frequency by 1.
8. Insert the node at the front of the new frequency list.
9. Return node->val.


put(key, value):
----------------------------------------------------

Case 1: capacity == 0
    Return immediately.

Case 2: Key already exists
    1. Update its value.
    2. Remove it from its old frequency list.
    3. If that list becomes empty and contains minFreq,
       update minFreq.
    4. Increase its frequency.
    5. Insert it at the front of the new frequency list.

Case 3: Key does not exist and cache is full
    1. Access freqList[minFreq].
    2. The node immediately before its tail is the LFU node.
    3. If multiple nodes have the same frequency, this node is
       the LRU among them.
    4. Remove its key from mpp.
    5. Delete the node.
    6. Remove the empty frequency list if necessary.

Case 4: Insert the new node
    1. Create a new node with frequency = 1.
    2. Add it to mpp.
    3. Set minFreq = 1.
    4. Insert it at the front of frequency-1 list.


Example:
----------------------------------------------------
Capacity = 2

put(1,10)
    freq 1: [1]

put(2,20)
    freq 1: [2,1]

get(1)
    frequency of 1 becomes 2

    freq 1: [2]
    freq 2: [1]

put(3,30)

minFreq = 1

So key 2 is removed because it is the least frequently
used key.

    freq 1: [3]
    freq 2: [1]

Therefore:
    get(2) -> -1
    get(3) -> 30
    get(1) -> 10


Key Observation:
----------------------------------------------------
LFU requires two levels of ordering:

1. Frequency:
   Find the minimum frequency using minFreq.

2. Recency:
   Among nodes having the same frequency, remove the
   least recently used node.

The combination of:

    Hash Map + Frequency Map + Doubly Linked Lists

allows both requirements to be handled in O(1) average time.


Why Doubly Linked List?
----------------------------------------------------
A node can be removed from any position in O(1) because both
its previous and next pointers are available.

Why Hash Map?
----------------------------------------------------
The key directly maps to its node, allowing O(1) average
access without searching the linked lists.

Why minFreq?
----------------------------------------------------
Instead of searching all frequency lists to find the minimum
frequency, minFreq directly tells us which frequency list
contains the LFU candidate.


Time Complexity:
----------------------------------------------------
get() -> O(1) average
put() -> O(1) average

Space Complexity:
O(capacity)

The cache stores at most `capacity` nodes.


Pattern:
Hash Map + Doubly Linked List + Frequency Tracking

Important Difference from LRU:
----------------------------------------------------
LRU:
    Eviction depends only on recency.

LFU:
    Eviction first depends on frequency.
    If frequencies are equal, recency decides the victim.
*/

#include <bits/stdc++.h>
using namespace std;

class LFUCache {
public:
    struct Node {
        int key;
        int val;
        int freq;
        Node* next;
        Node* back;

        Node(int key, int val) {
            this->key = key;
            this->val = val;
            this->freq = 1;
            next = nullptr;
            back = nullptr;
        }
    };

    int capacity;
    int minFreq;

    unordered_map<int, Node*> mpp;
    unordered_map<int, pair<Node*, Node*>> freqList;

    LFUCache(int capacity) {
        this->capacity = capacity;
        this->minFreq = 0;
    }

    void createList(int freq) {
        Node* head = new Node(-1, -1);
        Node* tail = new Node(-1, -1);

        head->next = tail;
        tail->back = head;

        freqList[freq] = {head, tail};
    }

    void deleteNode(Node* node) {
        node->back->next = node->next;
        node->next->back = node->back;
    }

    void insertAfterHead(Node* node, int freq) {

        if (freqList.find(freq) == freqList.end()) {
            createList(freq);
        }

        Node* head = freqList[freq].first;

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

        int oldFreq = node->freq;

        deleteNode(node);

        Node* oldHead = freqList[oldFreq].first;

        if (oldHead->next == freqList[oldFreq].second) {

            freqList.erase(oldFreq);

            if (minFreq == oldFreq) {
                minFreq++;
            }
        }

        node->freq++;

        insertAfterHead(node, node->freq);

        return node->val;
    }

    void put(int key, int value) {

        if (capacity == 0) {
            return;
        }

        // Key already exists
        if (mpp.find(key) != mpp.end()) {

            Node* node = mpp[key];

            node->val = value;

            int oldFreq = node->freq;

            deleteNode(node);

            Node* oldHead = freqList[oldFreq].first;

            if (oldHead->next == freqList[oldFreq].second) {

                freqList.erase(oldFreq);

                if (minFreq == oldFreq) {
                    minFreq++;
                }
            }

            node->freq++;

            insertAfterHead(node, node->freq);

            return;
        }

        // Cache is full
        if (mpp.size() == capacity) {

            Node* lfuTail = freqList[minFreq].second;
            Node* lfuNode = lfuTail->back;

            mpp.erase(lfuNode->key);

            deleteNode(lfuNode);
            delete lfuNode;

            Node* minHead = freqList[minFreq].first;

            if (minHead->next == freqList[minFreq].second) {
                freqList.erase(minFreq);
            }
        }

        // Insert new node
        Node* node = new Node(key, value);

        mpp[key] = node;

        minFreq = 1;

        insertAfterHead(node, 1);
    }
};

int main() {

    LFUCache cache(2);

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