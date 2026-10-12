/*
Practice Link:
LeetCode: https://leetcode.com/problems/maximum-depth-of-binary-tree/

Problem: Maximum Depth of Binary Tree

Find the maximum depth of a binary tree, defined as the number
of nodes along the longest path from the root to a leaf node.

Approach: Recursive DFS (Depth-First Search)
----------------------------------------------------
1. Base Case:
   If root == NULL, return 0 because an empty tree has depth 0.

2. Calculate the left subtree's depth:
   lh = maxDepth(root->left)

3. Calculate the right subtree's depth:
   rh = maxDepth(root->right)

4. Return:
   1 + max(lh, rh)

   - max(lh, rh) selects the deeper subtree.
   - Adding 1 includes the current node.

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
Node 6: Depth = 1 + max(0, 0) = 1
Node 4: Depth = 1 + max(1, 0) = 2
Node 5: Depth = 1 + max(0, 0) = 1
Node 2: Depth = 1 + max(2, 1) = 3
Node 3: Depth = 1 + max(0, 0) = 1
Node 1: Depth = 1 + max(3, 1) = 4

Output:
Maximum Depth: 4

Key Observation:
----------------------------------------------------
The depth of each node depends on the maximum depth of its
left and right subtrees.

    depth = 1 + max(left depth, right depth)

Recursion calculates the subtree depths before calculating
the depth of the current node.

Time Complexity:
O(N)

Each node is visited exactly once.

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

    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

class Solution {
public:

    // Approach 1: Brute Force — Repeated Height Calculation
    int height(TreeNode* node) {
        if (node == nullptr) {
            return 0;
        }

        return 1 + max(height(node->left), height(node->right));
    }

    bool isBalancedBruteForce(TreeNode* root) {
        if (root == nullptr) {
            return true;
        }

        int lh = height(root->left);
        int rh = height(root->right);

        if (abs(lh - rh) > 1) {
            return false;
        }

        return isBalancedBruteForce(root->left) &&
               isBalancedBruteForce(root->right);
    }


    // Approach 2: Optimal — Single Traversal
    int check(TreeNode* node) {
        if (node == nullptr) {
            return 0;
        }

        int lh = check(node->left);
        int rh = check(node->right);

        if (lh == -1 || rh == -1) {
            return -1;
        }

        if (abs(lh - rh) > 1) {
            return -1;
        }

        return max(lh, rh) + 1;
    }

    bool isBalancedOptimal(TreeNode* root) {
        return check(root) != -1;
    }
};

int main() {

    /*
             1
            / \
           2   3
          / \
         4   5
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    Solution obj;

    cout << boolalpha;

    cout << "Brute Force Approach: "
         << obj.isBalancedBruteForce(root) << endl;

    cout << "Optimal Approach: "
         << obj.isBalancedOptimal(root) << endl;

    return 0;
}