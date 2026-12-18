/*
Practice Link:
LeetCode: https://leetcode.com/problems/maximum-width-of-binary-tree/

Problem: Maximum Width of Binary Tree

Given the root of a binary tree, find its maximum width.

The width of a level is the length between the leftmost and
rightmost non-NULL nodes, including the NULL positions between
them.

The maximum width is the largest width among all levels.

Approach: BFS + Queue + Complete Binary Tree Indexing
----------------------------------------------------
1. Initialize:
   - A queue storing pairs of (TreeNode*, index).
   - An integer 'ans' to store the maximum width.

2. If root == nullptr, return 0.

3. Push the root into the queue with index 0:
       q.push({root, 0});

4. Process the tree level by level:
   - Store the current queue size in 'size'.
   - Take the first node's index as minIndex.
   - Initialize 'first' and 'last' to store the normalized
     indices of the first and last nodes at the current level.

5. Process exactly 'size' nodes:
   - Extract the current node and its original index.
   - Normalize the index:
         curr_id = originalIndex - minIndex

   - If i == 0, store curr_id in 'first'.
   - If i == size - 1, store curr_id in 'last'.

6. Calculate child indices using complete binary tree indexing:

   Left child:
       2 * curr_id + 1

   Right child:
       2 * curr_id + 2

   Push existing children into the queue with these indices.

7. Calculate the current level's width:
       width = last - first + 1

8. Update the maximum width:
       ans = max(ans, width);

9. Return ans after processing all levels.

Why Complete Binary Tree Indexing?
----------------------------------------------------
Even if the binary tree is incomplete, assign indices as if
it were a complete binary tree.

For a node at index i:

    Left Child  = 2*i + 1
    Right Child = 2*i + 2

This preserves the positional gaps between nodes.

Example:

                 1
                / \
               3   2
              /     \
             5       9
            /         \
           6           7

Level 1:
    Indices: 0
    Width = 0 - 0 + 1 = 1

Level 2:
    Indices: 0, 1
    Width = 1 - 0 + 1 = 2

Level 3:
    Indices: 0, 3
    Width = 3 - 0 + 1 = 4

Level 4:
    Indices: 0, 7
    Width = 7 - 0 + 1 = 8

Output:
Maximum Width: 8

Key Observations:
----------------------------------------------------
1. Width is NOT simply the number of actual nodes at a level.

2. NULL positions between the leftmost and rightmost nodes
   must also be counted.

3. Complete binary tree indexing helps preserve these
   positional gaps.

4. The first and last node indices determine the width:

       Width = Last Index - First Index + 1

5. Why normalize indices?

   Without normalization, indices can grow exponentially
   at deeper levels.

   Subtracting minIndex makes the first node's index at
   every level equal to 0.

       curr_id = originalIndex - minIndex

   This keeps indices smaller and reduces the risk of
   integer overflow.

6. long long is used for indices because tree positions
   can become very large.

Time Complexity:
O(N)

Every node is visited exactly once.

Space Complexity:
O(N)

The queue can store up to O(N) nodes in the worst case.

N = Number of nodes in the binary tree.

Pattern:
Binary Tree + BFS + Queue + Complete Binary Tree Indexing

Similar Concepts:
1. Binary Tree Level Order Traversal
2. Maximum Depth of Binary Tree
3. Binary Tree Zigzag Level Order Traversal
4. Complete Binary Tree
5. Binary Tree Right Side View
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
    int widthOfBinaryTree(TreeNode* root) {
        if (!root) {
            return 0;
        }

        int ans = 0;

        queue<pair<TreeNode*, long long>> q;
        q.push({root, 0});

        while (!q.empty()) {
            int size = q.size();

            long long minIndex = q.front().second;
            long long first = 0, last = 0;

            for (int i = 0; i < size; i++) {
                auto [node, originalIndex] = q.front();
                q.pop();

                long long curr_id = originalIndex - minIndex;

                if (i == 0) {
                    first = curr_id;
                }

                if (i == size - 1) {
                    last = curr_id;
                }

                if (node->left) {
                    q.push({node->left, 2 * curr_id + 1});
                }

                if (node->right) {
                    q.push({node->right, 2 * curr_id + 2});
                }
            }

            ans = max(ans, (int)(last - first + 1));
        }

        return ans;
    }
};

int main() {
    /*
                 1
                / \
               3   2
              /     \
             5       9
            /         \
           6           7

        Maximum width = 8
    */

    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(3);
    root->right = new TreeNode(2);

    root->left->left = new TreeNode(5);
    root->right->right = new TreeNode(9);

    root->left->left->left = new TreeNode(6);
    root->right->right->right = new TreeNode(7);

    Solution solution;

    cout << "Maximum Width: "
         << solution.widthOfBinaryTree(root) << endl;

    return 0;
}