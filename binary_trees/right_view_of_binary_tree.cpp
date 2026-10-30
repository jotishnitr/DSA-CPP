/*
Practice Link:
LeetCode: https://leetcode.com/problems/binary-tree-right-side-view/

Problem: Binary Tree Right Side View

Given the root of a binary tree, return the values of the nodes
visible when the tree is viewed from the right side.

For each level, include the rightmost visible node.

Approach: BFS (Breadth-First Search) + Queue
----------------------------------------------------
1. Initialize an empty result vector.
2. If root == nullptr, return the empty result.
3. Push the root into the queue.
4. While the queue is not empty:
   - Store q.size() in 'size' to determine the number of nodes
     at the current level.
   - Process exactly 'size' nodes.
   - Since the right child is pushed before the left child,
     the rightmost node of each level is processed first.
   - When i == 0, add the current node's value to the result.
   - Push the right child into the queue if it exists.
   - Push the left child into the queue if it exists.
5. Return the result after processing all levels.

Example:

             1
            / \
           2   3
            \   \
             5   4
            /
           6

Level-by-Level Processing:
----------------------------------------------------
Level 1:
    Nodes: [1]
    Rightmost node: 1

Level 2:
    Processing order: [3, 2]
    Rightmost node: 3

Level 3:
    Processing order: [4, 5]
    Rightmost node: 4

Level 4:
    Processing order: [6]
    Rightmost node: 6

Output:
Right Side View: 1 3 4 6

Key Observation:
----------------------------------------------------
The queue processes nodes level by level.

Pushing the right child before the left child ensures that
the rightmost node at each level is processed first.

Therefore, checking i == 0 allows us to add the first node
processed at every level to the result.

IMPORTANT:
The queue order is intentionally reversed compared with
standard level order traversal:
    Right child -> Left child

This makes the first node processed at each level the
rightmost visible node.

Time Complexity:
O(N)

Every node is visited exactly once.

Space Complexity:
O(N)

The queue can store up to O(N) nodes in the worst case.
The result vector stores one value per level.

N = Number of nodes in the binary tree.

Pattern:
Binary Tree + BFS + Queue + Level Order Traversal

Similar Concepts:
1. Binary Tree Left Side View
2. Binary Tree Level Order Traversal
3. Binary Tree Zigzag Level Order Traversal
4. Top View of Binary Tree
5. Bottom View of Binary Tree
*/

#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = right = nullptr;
    }
};

class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> result;

        if (!root) {
            return result;
        }

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int size = q.size();

            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();

                // First node at each level is visible from the right
                if (i == 0) {
                    result.push_back(node->val);
                }

                // Push right child first, then left child
                if (node->right) {
                    q.push(node->right);
                }

                if (node->left) {
                    q.push(node->left);
                }
            }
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
             5   4
            /
           6
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->right = new TreeNode(5);
    root->right->right = new TreeNode(4);
    root->left->right->left = new TreeNode(6);

    Solution solution;
    vector<int> result = solution.rightSideView(root);

    cout << "Right Side View: ";
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}