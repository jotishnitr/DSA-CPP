/*
Practice Link:
LeetCode: https://leetcode.com/problems/symmetric-tree/

Problem: Symmetric Tree

Determine whether a binary tree is symmetric around its center.
A tree is symmetric if its left and right subtrees are mirror
images of each other.

Approach: Recursive DFS (Mirror Comparison)
----------------------------------------------------
1. Create a helper function isSymmetricHelp(left, right) to
   compare two subtrees and determine whether they are mirrors.

2. Base Case:
   If either node is NULL:
   - Return true if both nodes are NULL.
   - Return false if only one node is NULL.

       return left == right;

3. Compare Node Values:
   If left->val != right->val, return false because the nodes
   do not match.

4. Compare Outer Subtrees:
       outer = isSymmetricHelp(left->left, right->right)

   Compare the left child of the left subtree with the right
   child of the right subtree.

5. Compare Inner Subtrees:
       inner = isSymmetricHelp(left->right, right->left)

   Compare the right child of the left subtree with the left
   child of the right subtree.

6. Return:
       outer && inner

   Both comparisons must be true for the subtrees to be mirrors.

7. In isSymmetric():
   - If root is NULL, return true.
   - Otherwise, compare root->left and root->right using
     isSymmetricHelp().

Example:

             1
            / \
           2   2
          / \ / \
         3  4 4  3

Mirror Comparisons:
----------------------------------------------------
1. Compare nodes 2 and 2:
   Values match.

2. Outer comparison:
   Compare nodes 3 and 3.
   Values match, and their corresponding children are NULL.

3. Inner comparison:
   Compare nodes 4 and 4.
   Values match, and their corresponding children are NULL.

4. Both comparisons return true.

Output:
The binary tree is symmetric.

Key Observation:
----------------------------------------------------
For two subtrees to be mirror images:

1. Their root values must be equal.
2. The left subtree of the first node must mirror the right
   subtree of the second node.
3. The right subtree of the first node must mirror the left
   subtree of the second node.

The recursive comparisons follow this pattern:

    Left->left  <-> Right->right
    Left->right <-> Right->left

IMPORTANT:
Do not compare left->left with right->left or left->right
with right->right. Those comparisons do not check mirror
symmetry.

Time Complexity:
O(N)

Each node is visited at most once.

Space Complexity:
O(H)

The recursive call stack requires space proportional to the
height of the tree.

Worst case: O(N) for a skewed tree.
Balanced tree: O(log N).

N = Number of nodes
H = Height of the tree

Pattern:
Binary Tree + DFS + Recursion + Mirror Comparison

Similar Concepts:
1. Same Tree
2. Invert Binary Tree
3. Subtree of Another Tree
4. Maximum Depth of Binary Tree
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
    bool isSymmetricHelp(TreeNode* left, TreeNode* right) {
        if (left == nullptr || right == nullptr) {
            return left == right;
        }

        if (left->val != right->val) {
            return false;
        }

        bool outer = isSymmetricHelp(left->left, right->right);
        bool inner = isSymmetricHelp(left->right, right->left);

        return outer && inner;
    }

    bool isSymmetric(TreeNode* root) {
        if (root == nullptr) {
            return true;
        }

        return isSymmetricHelp(root->left, root->right);
    }
};

int main() {
    /*
             1
            / \
           2   2
          / \ / \
         3  4 4  3
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(2);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(4);
    root->right->left = new TreeNode(4);
    root->right->right = new TreeNode(3);

    Solution solution;

    if (solution.isSymmetric(root)) {
        cout << "The binary tree is symmetric." << endl;
    } else {
        cout << "The binary tree is not symmetric." << endl;
    }

    return 0;
}