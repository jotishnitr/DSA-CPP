/*
Practice Link:
LeetCode: https://leetcode.com/problems/diameter-of-binary-tree/

Problem: Diameter of Binary Tree

Find the diameter of a binary tree, defined as the length of the
longest path between any two nodes.

The diameter is measured in EDGES, not nodes. The path does not
necessarily have to pass through the root.

Approach 1: Brute Force (Repeated Height Calculation)
----------------------------------------------------
1. If the current node is NULL, return 0.
2. Calculate the height of its left subtree using height().
3. Calculate the height of its right subtree using height().
4. Update the maximum diameter:
       maxi = max(maxi, lh + rh)
5. Recursively calculate the diameter for the left subtree.
6. Recursively calculate the diameter for the right subtree.
7. Return maxi.

Why is it Brute Force?
- The height of subtrees is recalculated at multiple nodes.
- This repeated work makes the approach less efficient.

Time Complexity:
O(N^2) in the worst case for a skewed tree.
O(N log N) for a balanced tree.

Space Complexity:
O(H) for recursive call stacks.

Approach 2: Optimal (Single Traversal)
----------------------------------------------------
1. If the current node is NULL, return 0.
2. Recursively calculate the left subtree's height:
       lh = findMax(node->left)
3. Recursively calculate the right subtree's height:
       rh = findMax(node->right)
4. Calculate the diameter passing through the current node:
       lh + rh
5. Update the global maximum:
       maxi = max(maxi, lh + rh)
6. Return the current node's height:
       1 + max(lh, rh)
7. After the traversal, return maxi.

Why is it Optimal?
- Each node's height is calculated only once.
- The diameter is updated during the same traversal used to
  calculate subtree heights.

Time Complexity:
O(N)

Every node is visited exactly once.

Space Complexity:
O(H) for the recursive call stack.

N = Number of nodes
H = Height of the tree

Example:

        1
       / \
      2   3
     / \
    4   5

Diameter Path:
    4 -> 2 -> 1 -> 3
or
    4 -> 2 -> 5

Both paths contain 3 edges.

Output:
Brute Force Approach: 3
Optimal Approach: 3

Key Observation:
----------------------------------------------------
The longest path passing through any node is:

    left subtree height + right subtree height

The diameter is the maximum of this value over all nodes.

IMPORTANT:
- The height function returns the number of nodes along the
  longest downward path.
- The diameter is measured in edges, so lh + rh gives the
  number of edges in the path passing through the current node.
- In the brute-force implementation, maxi is a class member.
  Create a fresh object or reset maxi before calling the method
  on a different tree.

Pattern:
Binary Tree + DFS + Height Calculation + Recursion

Similar Concepts:
1. Maximum Depth of Binary Tree
2. Balanced Binary Tree
3. Maximum Path Sum in Binary Tree
4. Lowest Common Ancestor of a Binary Tree
*/

#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

// Approach 1: Brute Force
class DiameterBruteForce {
public:
    int maxi = 0;

    int height(TreeNode* node) {
        if (node == nullptr) {
            return 0;
        }

        int lh = height(node->left);
        int rh = height(node->right);

        return 1 + max(lh, rh);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        int lh = height(root->left);
        int rh = height(root->right);

        maxi = max(maxi, lh + rh);

        diameterOfBinaryTree(root->left);
        diameterOfBinaryTree(root->right);

        return maxi;
    }
};

// Approach 2: Optimal (Single Traversal)
class DiameterOptimal {
public:
    int maxi = 0;

    int findMax(TreeNode* node) {
        if (node == nullptr) {
            return 0;
        }

        int lh = findMax(node->left);
        int rh = findMax(node->right);

        maxi = max(maxi, lh + rh);

        return 1 + max(lh, rh);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        findMax(root);
        return maxi;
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

    DiameterBruteForce brute;
    DiameterOptimal optimal;

    cout << "Brute Force Approach: "
         << brute.diameterOfBinaryTree(root) << endl;

    cout << "Optimal Approach: "
         << optimal.diameterOfBinaryTree(root) << endl;

    return 0;
}