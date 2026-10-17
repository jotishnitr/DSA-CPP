/*
Practice Link:
LeetCode: https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/

Problem: Binary Tree Zigzag Level Order Traversal

Given the root of a binary tree, return its zigzag level order
traversal. Traverse the first level from left to right, the
second level from right to left, and continue alternating
directions for subsequent levels.

Approach: BFS (Breadth-First Search) using a Queue
----------------------------------------------------
1. Initialize:
   - A queue 'q' to process nodes level by level.
   - A 2D vector 'result' to store the final traversal.
   - A variable 'leftToRight' to control the traversal direction.

2. If root == nullptr, return an empty result.

3. Push the root into the queue.

4. While the queue is not empty:
   - Store q.size() in 'size' to determine the number of nodes
     at the current level.
   - Create a vector 'row' of size 'size' to store that level.

5. Process exactly 'size' nodes:
   - Remove the front node from the queue.
   - Calculate its position in the current level:
         index = (!leftToRight) ? i : size - 1 - i
   - Store the node's value at row[index].
   - Push its left child into the queue if it exists.
   - Push its right child into the queue if it exists.

6. Add the completed row to 'result'.

7. Toggle the traversal direction:
       leftToRight = !leftToRight

8. Return the result after all levels have been processed.

How the Index Calculation Works:
----------------------------------------------------
When leftToRight = 0:
    index = i
    Values are stored from left to right.

When leftToRight = 1:
    index = size - 1 - i
    Values are stored from right to left.

IMPORTANT:
The queue always processes nodes from left to right.
Only the positions where values are stored in 'row' change.
This avoids needing to reverse the queue or use a deque.

Example:

             1
            / \
           2   3
          / \   \
         4   5   6

Level 1:
    Direction: Left -> Right
    Row: [1]

Level 2:
    Direction: Right -> Left
    Processing order: 2, 3
    Stored row: [3, 2]

Level 3:
    Direction: Left -> Right
    Processing order: 4, 5, 6
    Row: [4, 5, 6]

Output:
[
    [1],
    [3, 2],
    [4, 5, 6]
]

Key Observation:
----------------------------------------------------
Zigzag traversal is a modification of standard level order
traversal (BFS).

The queue handles level-by-level processing, while the index
calculation determines the direction in which each level
is stored.

The variable 'size = q.size()' ensures that only the nodes
belonging to the current level are processed in that iteration.

Time Complexity:
O(N)

Every node is visited exactly once, and storing each node's
value takes constant time.

Space Complexity:
O(N)

The queue can hold O(N) nodes in the worst case, and the
result vector stores all N node values.

N = Total number of nodes in the binary tree.

Pattern:
Binary Tree + BFS + Queue + Index Manipulation

Similar Concepts:
1. Binary Tree Level Order Traversal
2. Binary Tree Right Side View
3. Average of Levels in Binary Tree
4. Maximum Depth of Binary Tree
5. Reverse Level Order Traversal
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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> result;
        queue<TreeNode*> q;
        int leftToRight = 0;

        if (root == nullptr) {
            return result;
        }

        q.push(root);

        while (!q.empty()) {
            int size = q.size();
            vector<int> row(size);

            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();

                int index = (!leftToRight) ? i : size - 1 - i;
                row[index] = node->val;

                if (node->left) {
                    q.push(node->left);
                }

                if (node->right) {
                    q.push(node->right);
                }
            }

            result.push_back(row);
            leftToRight = !leftToRight;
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

    Solution solution;
    vector<vector<int>> result = solution.zigzagLevelOrder(root);

    cout << "Zigzag Level Order Traversal:" << endl;

    for (const auto& row : result) {
        for (int value : row) {
            cout << value << " ";
        }
        cout << endl;
    }

    return 0;
}