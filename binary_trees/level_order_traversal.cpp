/*
Practice Link:
LeetCode: https://leetcode.com/problems/binary-tree-level-order-traversal/

Problem: Binary Tree Level Order Traversal

Given the root of a binary tree, return the level order traversal
of its nodes' values. Traverse the tree level by level, from
left to right.

Approach: Breadth-First Search (BFS) using a Queue
----------------------------------------------------
1. Create a queue to store TreeNode pointers and a 2D vector
   to store the final result.
2. If the root is NULL, return an empty result.
3. Push the root node into the queue.
4. While the queue is not empty:
   - Store the current queue size in 'size'. This represents
     the number of nodes at the current level.
   - Create a temporary vector called 'level'.
   - Process exactly 'size' nodes using a for loop:
       a. Remove the front node from the queue.
       b. Push its left child into the queue if it exists.
       c. Push its right child into the queue if it exists.
       d. Add the current node's value to 'level'.
   - Add the completed level vector to the result.
5. Return the result after all levels have been processed.

Example:

        1
       / \
      2   3
     / \   \
    4   5   6

Level-by-Level Traversal:
Level 1: 1
Level 2: 2 3
Level 3: 4 5 6

Output:
[
    [1],
    [2, 3],
    [4, 5, 6]
]

Key Observation:
----------------------------------------------------
The queue follows FIFO (First In, First Out), ensuring that
nodes are processed in the order they are discovered.

The variable 'size = q.size()' is crucial because it records
how many nodes belong to the current level. Processing exactly
' size ' nodes prevents children added during the current
iteration from being processed as part of the same level.

Left and right children are inserted in that order, preserving
left-to-right traversal within each level.

Time Complexity:
O(N)

Every node is inserted into and removed from the queue once.

Space Complexity:
O(N)

The queue can contain up to O(N) nodes in the worst case.
The result vector also stores all N node values.

N = Total number of nodes in the binary tree.

Pattern:
Binary Tree + BFS + Queue

Similar Concepts:
1. Binary Tree Level Order Traversal
2. Maximum Depth of Binary Tree
3. Binary Tree Zigzag Level Order Traversal
4. Binary Tree Right Side View
5. Average of Levels in Binary Tree
*/

#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right)
        : val(x), left(left), right(right) {}
};

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {

        queue<TreeNode*> q;
        vector<vector<int>> result;

        if (root == nullptr) {
            return result;
        }

        q.push(root);

        while (!q.empty()) {

            int size = q.size();
            vector<int> level;

            for (int i = 0; i < size; i++) {

                TreeNode* node = q.front();
                q.pop();

                if (node->left != NULL) {
                    q.push(node->left);
                }

                if (node->right != NULL) {
                    q.push(node->right);
                }

                level.push_back(node->val);
            }

            result.push_back(level);
        }

        return result;
    }
};

int main() {

    /*
             1
            / \
           2   3
          / \   \
         4   5   6
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->right = new TreeNode(6);

    Solution obj;

    vector<vector<int>> result = obj.levelOrder(root);

    cout << "Level Order Traversal:" << endl;

    for (const auto& level : result) {
        for (int x : level) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}