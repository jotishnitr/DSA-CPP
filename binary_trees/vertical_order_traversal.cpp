/*
Practice Link:
LeetCode: https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/

Problem: Vertical Order Traversal of a Binary Tree

Given the root of a binary tree, return its vertical traversal.

Nodes are arranged according to their positions:
- Root starts at coordinate (row = 0, col = 0).
- Moving left decreases the column by 1 and increases the row by 1.
- Moving right increases the column by 1 and increases the row by 1.

Ordering Rules:
1. Columns are processed from left to right.
2. Within each column, nodes are processed from top to bottom.
3. If multiple nodes occupy the same position (same row and column),
   their values must be sorted in ascending order.

Approach: BFS + Ordered Maps + Multiset
----------------------------------------------------
1. Data Structures:

   map<int, map<int, multiset<int>>> nodes;

   Stores node values using the structure:
       nodes[column][row] = sorted set of node values

   - Outer map: sorts columns from left to right.
   - Inner map: sorts rows from top to bottom.
   - Multiset: stores values in ascending order when multiple
     nodes occupy the same row and column.

   queue<pair<TreeNode*, pair<int, int>>> q;

   Stores each node along with its column and row coordinates.

2. Initialization:
   - Create an empty result vector.
   - If root == nullptr, return the empty result.
   - Push the root into the queue at coordinate (0, 0).

3. BFS Traversal:
   While the queue is not empty:
   - Remove the front element.
   - Extract the node, column, and row.
   - Insert the node's value into:
         nodes[col][row]

   - If the left child exists, push it with coordinates:
         (col - 1, row + 1)

   - If the right child exists, push it with coordinates:
         (col + 1, row + 1)

4. Construct the Result:
   - Iterate through the outer map to process columns in ascending
     order.
   - For each column, iterate through its inner map to process
     rows in ascending order.
   - For each multiset, append values in ascending order.
   - Store the completed column in the answer vector.

5. Return the answer vector.

Example:

             1
            / \
           2   3
          / \ / \
         4  5 6  7
              \
               8

Coordinate Mapping:
----------------------------------------------------
Node 1: (row = 0, col =  0)
Node 2: (row = 1, col = -1)
Node 3: (row = 1, col =  1)
Node 4: (row = 2, col = -2)
Node 5: (row = 2, col =  0)
Node 6: (row = 2, col =  0)
Node 7: (row = 2, col =  2)
Node 8: (row = 3, col =  1)

Vertical Columns:
----------------------------------------------------
Column -2: [4]
Column -1: [2]
Column  0: [1, 5, 6]
Column  1: [3, 8]
Column  2: [7]

Output:
[
    [4],
    [2],
    [1, 5, 6],
    [3, 8],
    [7]
]

Key Observations:
----------------------------------------------------
1. Every node has a unique row and column coordinate, even when
   multiple nodes share the same column.

2. The outer map automatically sorts columns from left to right.

3. The inner map automatically sorts nodes by row, ensuring
   that higher nodes appear before lower nodes.

4. A multiset handles ties when multiple nodes occupy the same
   row and column by sorting their values in ascending order.

5. BFS processes nodes level by level, while the ordered maps
   guarantee the required output order.

Time Complexity:
O(N log N)

Each node is processed once. Inserting node values into the
nested maps and multisets takes O(log N) per insertion in the
worst case.

Space Complexity:
O(N)

The queue and nested maps can store O(N) elements in total.
The answer vector also stores all N node values.

N = Number of nodes in the binary tree.

Pattern:
Binary Tree + BFS + Coordinates + Ordered Maps + Multiset

Similar Concepts:
1. Binary Tree Level Order Traversal
2. Binary Tree Zigzag Level Order Traversal
3. Top View of Binary Tree
4. Bottom View of Binary Tree
5. Right Side View of Binary Tree
*/

#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> ans;

        if (root == nullptr) {
            return ans;
        }

        // Column -> Row -> Sorted node values
        map<int, map<int, multiset<int>>> nodes;

        // Node -> {Column, Row}
        queue<pair<TreeNode*, pair<int, int>>> q;

        q.push({root, {0, 0}});

        // Level Order Traversal (BFS)
        while (!q.empty()) {
            auto front = q.front();
            q.pop();

            TreeNode* node = front.first;
            int col = front.second.first;
            int row = front.second.second;

            nodes[col][row].insert(node->val);

            if (node->left != nullptr) {
                q.push({node->left, {col - 1, row + 1}});
            }

            if (node->right != nullptr) {
                q.push({node->right, {col + 1, row + 1}});
            }
        }

        // Build the answer from leftmost column to rightmost column
        for (auto& [col, rows] : nodes) {
            vector<int> column;

            // Process rows from top to bottom
            for (auto& [row, values] : rows) {
                // Values at the same row and column are sorted
                for (int val : values) {
                    column.push_back(val);
                }
            }

            ans.push_back(column);
        }

        return ans;
    }
};

int main() {
    /*
             1
            / \
           2   3
          / \ / \
         4  5 6  7
              \
               8
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);
    root->right->left->right = new TreeNode(8);

    Solution solution;

    vector<vector<int>> ans = solution.verticalTraversal(root);

    cout << "Vertical Traversal:" << endl;

    for (const auto& column : ans) {
        for (int val : column) {
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}