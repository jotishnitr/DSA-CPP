/*
Practice Link:
GeeksforGeeks: https://www.geeksforgeeks.org/problems/top-view-of-binary-tree/1

Problem: Top View of Binary Tree

Given the root of a binary tree, return the nodes visible when
the tree is viewed from the top.

For each vertical line, only the topmost node should be included.
The result must be ordered from leftmost vertical line to rightmost.

Approach: BFS (Breadth-First Search) + Queue + Ordered Map
----------------------------------------------------
1. Initialize:
   - A map 'mpp' to store the first node encountered at each
     vertical line.
   - A queue 'q' to store each node along with its vertical line.
   - A result vector to store the final top view.

2. If root == nullptr, return an empty result.

3. Push the root into the queue with vertical line 0:
       q.push({root, 0});

4. Perform BFS while the queue is not empty:
   - Remove the front element from the queue.
   - Extract the current node and its vertical line.

5. Store the first node at each vertical line:
       if (mpp.find(line) == mpp.end())
           mpp[line] = node->data;

   If the vertical line already exists in the map, do not
   overwrite its value.

6. Add the children to the queue:
   - Left child: line - 1
   - Right child: line + 1

7. Construct the result:
   - Iterate through the map in ascending order of vertical lines.
   - Append each stored node value to the result vector.

8. Return the result.

Example:

             1
            / \
           2   3
            \   \
             4   5

Vertical Lines:
----------------------------------------------------
Node 2 -> line -1
Node 1 -> line  0
Node 4 -> line  0
Node 3 -> line +1
Node 5 -> line +2

BFS Processing:
- Node 1 is the first node at line 0, so store 1.
- Node 2 is the first node at line -1, so store 2.
- Node 3 is the first node at line +1, so store 3.
- Node 4 is at line 0, but that line already contains 1.
  Therefore, 4 is not stored.
- Node 5 is the first node at line +2, so store 5.

Output:
Top View: 2 1 3 5

Key Observations:
----------------------------------------------------
1. BFS processes nodes level by level, ensuring that shallower
   nodes are encountered before deeper nodes.

2. The map stores only the first node encountered at each
   vertical line, preserving the topmost visible node.

3. The ordered map automatically sorts vertical lines from
   left to right.

4. Multiple nodes may share the same vertical line, but only
   the first node encountered by BFS is retained.

Time Complexity:
O(N log N)

Each node is processed once. Map operations take O(log N)
time per insertion in the worst case.

Space Complexity:
O(N)

The queue and map can each store up to O(N) elements.

N = Number of nodes in the binary tree.

Pattern:
Binary Tree + BFS + Queue + Vertical Coordinates + Map

Related Concepts:
1. Bottom View of Binary Tree
2. Vertical Order Traversal
3. Binary Tree Level Order Traversal
4. Binary Tree Right Side View
5. Binary Tree Zigzag Level Order Traversal
*/

#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

class Solution {
public:
    vector<int> topView(Node* root) {
        vector<int> result;

        if (root == nullptr) {
            return result;
        }

        map<int, int> mpp;
        queue<pair<Node*, int>> q;

        q.push({root, 0});

        while (!q.empty()) {
            auto p = q.front();
            q.pop();

            Node* node = p.first;
            int line = p.second;

            // Store only the first node encountered at each vertical line
            if (mpp.find(line) == mpp.end()) {
                mpp[line] = node->data;
            }

            if (node->left != nullptr) {
                q.push({node->left, line - 1});
            }

            if (node->right != nullptr) {
                q.push({node->right, line + 1});
            }
        }

        // Map automatically sorts vertical lines from left to right
        for (auto it : mpp) {
            result.push_back(it.second);
        }

        return result;
    }
};

int main() {
    /*
             1
            / \
           2   3
            \   \
             4   5
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->right = new Node(4);
    root->right->right = new Node(5);

    Solution solution;

    vector<int> result = solution.topView(root);

    cout << "Top View: ";
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}