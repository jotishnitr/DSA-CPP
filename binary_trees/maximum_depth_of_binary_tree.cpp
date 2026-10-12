/*
Practice Link:
LeetCode: https://leetcode.com/problems/maximum-depth-of-binary-tree/

Problem: Maximum Depth of Binary Tree

Given the root of a binary tree, find its maximum depth.
The maximum depth is the number of nodes along the longest
path from the root node down to the farthest leaf node.

Approach: Recursion (Depth-First Search)
----------------------------------------------------
1. Base Case:
   If the current node is NULL, return 0 because an empty
   tree has a depth of 0.

2. Recursively calculate the left subtree's depth:
   lh = maxDepth(root->left)

3. Recursively calculate the right subtree's depth:
   rh = maxDepth(root->right)

4. Return:
   1 + max(lh, rh)

   - max(lh, rh) gives the depth of the deeper subtree.
   - Adding 1 includes the current node in the depth.

Example:

        1
       / \
      2   3
     / \
    4   5
   /
  6

Step-by-Step Calculation:
----------------------------------------------------
Node 6:
    Left depth = 0
    Right depth = 0
    Depth = 1 + max(0, 0) = 1

Node 4:
    Left depth = 1
    Right depth = 0
    Depth = 1 + max(1, 0) = 2

Node 2:
    Left depth = 2
    Right depth = 1
    Depth = 1 + max(2, 1) = 3

Node 3:
    Left depth = 0
    Right depth = 0
    Depth = 1 + max(0, 0) = 1

Node 1:
    Left depth = 3
    Right depth = 1
    Depth = 1 + max(3, 1) = 4

Output:
Maximum Depth: 4

Key Observation:
----------------------------------------------------
The maximum depth of a node is:

    1 + max(depth of left subtree, depth of right subtree)

The recursion calculates the depths of both subtrees first
and then determines the depth of the current node.

Time Complexity:
O(N)

Every node is visited exactly once.

Space Complexity:
O(H)

The recursive call stack requires space proportional to the
height of the tree.

Worst case: O(N) for a skewed tree.
Balanced tree: O(log N).

N = Number of nodes
H = Height of the tree

Pattern:
Binary Tree + DFS + Recursion

Similar Concepts:
1. Minimum Depth of Binary Tree
2. Diameter of Binary Tree
3. Balanced Binary Tree
4. Same Tree
5. Invert Binary Tree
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
    int maxDepth(TreeNode* root) {
        if (root == NULL) {
            return 0;
        }

        int lh = maxDepth(root->left);
        int rh = maxDepth(root->right);

        return 1 + max(lh, rh);
    }
};

int main() {

    /*
             1
            / \
           2   3
          / \
         4   5
        /
       6
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->left->left->left = new TreeNode(6);

    Solution obj;

    cout << "Maximum Depth: " << obj.maxDepth(root) << endl;

    return 0;
}