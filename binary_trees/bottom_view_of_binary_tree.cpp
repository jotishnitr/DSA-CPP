/*
Practice Link:
GeeksforGeeks: https://www.geeksforgeeks.org/problems/bottom-view-of-binary-tree/1

Problem: Bottom View of Binary Tree

Given the root of a binary tree, return the nodes visible when
the tree is viewed from the bottom.

For each vertical line, the bottommost visible node must be
included in the result. The result should be ordered from the
leftmost vertical line to the rightmost.

Approach: BFS (Breadth-First Search) + Queue + Ordered Map
----------------------------------------------------
1. Initialize:
   - A map 'mpp' to store the node value at each vertical line.
   - A queue 'q' to store each node along with its vertical line.
   - A result vector to store the final bottom view.

2. If root == nullptr, return an empty result.

3. Push the root into the queue with vertical line 0:
       q.push({root, 0});

4. Perform BFS while the queue is not empty:
   - Remove the front element from the queue.
   - Extract the current node and its vertical line.

5. Update the map:
       mpp[line] = node->data;

   Unlike the top view, this approach overwrites the previous
   value at the same vertical line.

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
                /
               6

Vertical Lines:
----------------------------------------------------
Node 2 -> line -1
Node 1 -> line  0
Node 4 -> line  0
Node 3 -> line +1
Node 5 -> line +2
Node 6 -> line +1

BFS Processing:
- Node 1: mpp[0] = 1
- Node 2: mpp[-1] = 2
- Node 3: mpp[1] = 3
- Node 4: mpp[0] = 4
- Node 5: mpp[2] = 5
- Node 6: mpp[1] = 6

Final Map:
    -1 -> 2
     0 -> 4
    +1 -> 6
    +2 -> 5

Output:
Bottom View: 2 4 6 5

Key Observations:
----------------------------------------------------
1. The map stores the latest node encountered at each vertical
   line, allowing deeper nodes to replace shallower nodes.

2. BFS processes nodes level by level. Therefore, nodes at
   greater depths are generally processed after shallower nodes.

3. The ordered map automatically sorts vertical lines from
   left to right.

4. If multiple nodes occupy the same vertical line and depth,
   this implementation keeps the value of the node processed
   last by BFS. The exact bottom view can depend on tie-breaking
   rules when nodes share the same row and column.

Difference Between Top View and Bottom View:
----------------------------------------------------
Top View:
    Store only the first node at each vertical line.
    Use a condition to avoid overwriting existing values.

Bottom View:
    Overwrite the value at each vertical line whenever a node
    is encountered.

Time Complexity:
O(N log N)

Each node is processed once, and map operations take
O(log N) time in the worst case.

Space Complexity:
O(N)

The queue and map can each store up to O(N) elements.

N = Number of nodes in the binary tree.

Pattern:
Binary Tree + BFS + Queue + Vertical Coordinates + Map

Related Concepts:
1. Top View of Binary Tree
2. Vertical Order Traversal
3. Binary Tree Level Order Traversal
4. Binary Tree Zigzag Level Order Traversal
5. Binary Tree Right Side View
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
        left = right = nullptr;
    }
};

class Solution {
public:
    vector<int> bottomView(Node* root) {
        map<int, int> mpp;
        vector<int> result;

        if (root == nullptr) {
            return result;
        }

        queue<pair<Node*, int>> q;
        q.push({root, 0});

        while (!q.empty()) {
            auto p = q.front();
            q.pop();

            int line = p.second;
            Node* node = p.first;

            // Overwrite the value at this vertical line
            mpp[line] = node->data;

            if (node->left) {
                q.push({node->left, line - 1});
            }

            if (node->right) {
                q.push({node->right, line + 1});
            }
        }

        // Map stores vertical lines from left to right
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
                /
               6
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->right = new Node(4);
    root->right->right = new Node(5);
    root->right->right->left = new Node(6);

    Solution solution;

    vector<int> result = solution.bottomView(root);

    cout << "Bottom View: ";
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}