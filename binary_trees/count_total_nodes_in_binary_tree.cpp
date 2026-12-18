/*
Practice Link:
LeetCode: https://leetcode.com/problems/count-complete-tree-nodes/

Problem: Count Complete Tree Nodes

Given the root of a complete binary tree, return the total
number of nodes.

A Complete Binary Tree is a binary tree in which:
1. Every level is completely filled except possibly the last.
2. All nodes in the last level are as far left as possible.

Approach: Optimized Recursion + Height Calculation
----------------------------------------------------
Idea:
Instead of traversing every node, calculate the leftmost and
rightmost heights of each subtree.

If both heights are equal, the subtree is a perfect binary tree.
We can calculate its node count directly using a mathematical
formula.

STEP 1: Calculate Left Height
----------------------------------------------------
Function: findHeightLeft(node)

1. Initialize height = 0.
2. Traverse continuously towards the left child.
3. Increment height for every visited node.
4. Return the final height.

STEP 2: Calculate Right Height
----------------------------------------------------
Function: findHeightRight(node)

1. Initialize height = 0.
2. Traverse continuously towards the right child.
3. Increment height for every visited node.
4. Return the final height.

STEP 3: Count Nodes
----------------------------------------------------
Function: countNodes(root)

1. Base Case:
   If root == nullptr, return 0.

2. Calculate:
       lh = findHeightLeft(root);
       rh = findHeightRight(root);

3. Check whether the subtree is perfect:

       if (lh == rh)

   If both heights are equal, the subtree is a perfect
   binary tree.

   Number of nodes in a perfect binary tree:

       Total Nodes = 2^h - 1

   Therefore, return:

       (1LL << lh) - 1;

   Here, 1LL represents a 64-bit integer, and the left shift
   calculates 2^lh.

4. If the subtree is not perfect:
   Recursively count the left and right subtrees.

       return 1 + countNodes(root->left)
                + countNodes(root->right);

   Add 1 for the current root node.

Example:

                 1
                / \
               2   3
              / \  /
             4  5 6

Step-by-Step Calculation:
----------------------------------------------------
At root 1:

    Left Height  = 3
    Right Height = 2

Since heights are different, recursively count both subtrees.

Left Subtree (root 2):

    Left Height  = 2
    Right Height = 2

    Perfect Binary Tree!

    Nodes = 2^2 - 1 = 3

Right Subtree (root 3):

    Left Height  = 2
    Right Height = 1

    Not perfect.

    Left subtree (node 6) = 1 node
    Right subtree         = 0 nodes

    Total = 1 + 1 + 0 = 2

Final Count:

    Root node       = 1
    Left subtree    = 3
    Right subtree   = 2

    Total = 1 + 3 + 2 = 6

Output:
Total number of nodes: 6

Key Observations:
----------------------------------------------------
1. Complete Binary Tree vs Perfect Binary Tree:

   Complete Binary Tree:
   - Every level except possibly the last is completely filled.
   - Last-level nodes are filled from left to right.

   Perfect Binary Tree:
   - Every level is completely filled.
   - All leaf nodes are at the same level.

2. Why compare left and right heights?

   If the leftmost and rightmost heights are equal in a
   complete binary tree, the subtree is perfect.

3. Why use the formula 2^h - 1?

   A perfect binary tree contains:

       Level 1: 1 node
       Level 2: 2 nodes
       Level 3: 4 nodes
       Level 4: 8 nodes

   Total nodes:

       1 + 2 + 4 + ... + 2^(h-1) = 2^h - 1

4. Why is this approach faster?

   Perfect subtrees are counted directly without visiting
   every individual node.

5. IMPORTANT:
   This optimization relies on the input being a COMPLETE
   binary tree. It is not valid for arbitrary binary trees.

Time Complexity:
O((log N)^2)

- Calculating left and right heights takes O(log N).
- In the worst case, the algorithm recursively processes
  O(log N) levels of the tree.
- Therefore, total complexity is O((log N)^2).

Space Complexity:
O(log N)

The recursive call stack requires space proportional to
the height of the complete binary tree.

N = Number of nodes in the tree.

Pattern:
Binary Tree + Recursion + Height Calculation + Optimization

Similar Concepts:
1. Maximum Depth of Binary Tree
2. Diameter of Binary Tree
3. Check Completeness of a Binary Tree
4. Perfect Binary Tree
5. Binary Tree Level Order Traversal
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
    int findHeightLeft(TreeNode* node) {
        int height = 0;

        while (node) {
            height++;
            node = node->left;
        }

        return height;
    }

    int findHeightRight(TreeNode* node) {
        int height = 0;

        while (node) {
            height++;
            node = node->right;
        }

        return height;
    }

    int countNodes(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        int lh = findHeightLeft(root);
        int rh = findHeightRight(root);

        // If left and right heights are equal,
        // the subtree is perfect.
        if (lh == rh) {
            return (1LL << lh) - 1;
        }

        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};

int main() {
    /*
                 1
                / \
               2   3
              / \  /
             4  5 6

        Total nodes = 6
    */

    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(3);

    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);

    Solution solution;

    cout << "Total number of nodes: "
         << solution.countNodes(root) << endl;

    return 0;
}