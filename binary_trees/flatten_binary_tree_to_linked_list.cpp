/*
Practice Link:
LeetCode: https://leetcode.com/problems/flatten-binary-tree-to-linked-list/

Problem: Flatten Binary Tree to Linked List

Given the root of a binary tree, flatten the tree into a linked
list in-place.

The flattened tree must follow the same order as a preorder
traversal:

    Root -> Left -> Right

After flattening:
- Every node's left pointer must be NULL.
- Every node's right pointer points to the next node in preorder.

Example:

             1
            / \
           2   5
          / \   \
         3   4   6

Preorder:
    1 2 3 4 5 6

Flattened Tree:
    1 -> 2 -> 3 -> 4 -> 5 -> 6

Approach 1: Recursive
----------------------------------------------------
Idea:
For every node, move its left subtree to the right side and
attach the original right subtree after the end of the moved
left subtree.

1. If root == nullptr, return.

2. If the current node has a left subtree:
   - Store the left child in 'node'.
   - Find the rightmost node of the left subtree.
   - Store the current right subtree in 'temp'.
   - Move the left subtree to the right:
         root->right = root->left;
   - Attach the original right subtree after the rightmost
     node of the left subtree:
         node->right = temp;
   - Set:
         root->left = nullptr;

3. Recursively flatten the left and right subtrees.

Important:
After the rearrangement, root->left is set to nullptr and the
original left subtree has become the right subtree.

Approach 2: Iterative
----------------------------------------------------
Idea:
Traverse the tree using a pointer 'curr'. Whenever a node has
a left child, move the left subtree to the right and attach the
original right subtree to the rightmost node of the left subtree.

1. Start:
       curr = root

2. While curr is not nullptr:

   If curr has a left child:

   a. Set:
          prev = curr->left

   b. Find the rightmost node of the left subtree:
          while (prev->right)
              prev = prev->right;

   c. Attach the original right subtree:
          prev->right = curr->right;

   d. Move the left subtree to the right:
          curr->right = curr->left;

   e. Remove the left pointer:
          curr->left = nullptr;

   f. Move to the next node:
          curr = curr->right;

3. Continue until the entire tree is flattened.

Example Walkthrough:
----------------------------------------------------
Initial tree:

             1
            / \
           2   5
          / \   \
         3   4   6

At node 1:
- Left subtree = 2 -> 3, 4
- Find rightmost node of left subtree = 4
- Attach original right subtree (5) after 4

Result:

             1
              \
               2
              / \
             3   4
                  \
                   5
                    \
                     6

Then set 1's left to NULL and continue.

At node 2:
- Left subtree = 3
- Move 3 to the right.
- Attach the previous right subtree after 3.

The final structure becomes:

    1
     \
      2
       \
        3
         \
          4
           \
            5
             \
              6

Output:
    1 -> 2 -> 3 -> 4 -> 5 -> 6

Key Observation:
----------------------------------------------------
The important idea is:

    Left Subtree -> Root's Right Subtree

Before changing pointers, save the original right subtree.

Then:

    1. Find rightmost node of left subtree.
    2. Connect original right subtree to it.
    3. Move left subtree to the right.
    4. Set left pointer to NULL.

This preserves preorder:

    Root -> Left -> Right

Why is the rightmost node important?

The rightmost node of the left subtree is the last node
visited in that subtree's preorder chain before continuing
to the original right subtree.

Comparison:
----------------------------------------------------
Recursive:
- Uses recursion to process each node.
- Easier to understand conceptually.
- Uses recursive call stack.

Iterative:
- Uses a pointer to traverse the tree.
- Does not use recursion.
- Uses constant auxiliary space apart from the tree itself.

Time Complexity:
O(N^2) in the worst case.

The algorithm may repeatedly search for the rightmost node
of a left subtree.

For a balanced tree, the practical complexity is better,
but the worst-case complexity remains O(N^2).

Space Complexity:
Recursive: O(H) auxiliary space due to recursion.
Iterative: O(1) auxiliary space.

N = Number of nodes
H = Height of the tree

Pattern:
Binary Tree + Preorder Traversal + Pointer Manipulation
+ In-Place Tree Transformation

Similar Concepts:
1. Binary Tree Preorder Traversal
2. Morris Traversal
3. Convert Binary Tree to Doubly Linked List
4. Flatten a Multilevel Linked List
5. Tree Traversal using Recursion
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

// Approach 1: Recursive
class FlattenRecursive {
public:
    void flatten(TreeNode* root) {
        if (root == nullptr) {
            return;
        }

        if (root->left) {
            TreeNode* node = root->left;

            while (node->right != nullptr) {
                node = node->right;
            }

            TreeNode* temp = root->right;

            root->right = root->left;
            node->right = temp;

            root->left = nullptr;
        }

        flatten(root->left);
        flatten(root->right);
    }
};

// Approach 2: Iterative
class FlattenIterative {
public:
    void flatten(TreeNode* root) {
        TreeNode* curr = root;

        while (curr) {
            if (curr->left) {
                TreeNode* prev = curr->left;

                while (prev->right) {
                    prev = prev->right;
                }

                prev->right = curr->right;
                curr->right = curr->left;
                curr->left = nullptr;
            }

            curr = curr->right;
        }
    }
};

// Print flattened tree
void printFlattenedTree(TreeNode* root) {
    while (root) {
        cout << root->val;

        if (root->right) {
            cout << " -> ";
        }

        root = root->right;
    }

    cout << endl;
}

int main() {
    /*
             1
            / \
           2   5
          / \   \
         3   4   6

        Preorder:
        1 2 3 4 5 6

        Flattened:
        1 -> 2 -> 3 -> 4 -> 5 -> 6
    */

    // Tree for Approach 1
    TreeNode* root1 = new TreeNode(1);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(5);
    root1->left->left = new TreeNode(3);
    root1->left->right = new TreeNode(4);
    root1->right->right = new TreeNode(6);

    // Tree for Approach 2
    TreeNode* root2 = new TreeNode(1);
    root2->left = new TreeNode(2);
    root2->right = new TreeNode(5);
    root2->left->left = new TreeNode(3);
    root2->left->right = new TreeNode(4);
    root2->right->right = new TreeNode(6);

    FlattenRecursive recursive;
    FlattenIterative iterative;

    recursive.flatten(root1);
    iterative.flatten(root2);

    cout << "Recursive Approach: ";
    printFlattenedTree(root1);

    cout << "Iterative Approach: ";
    printFlattenedTree(root2);

    return 0;
}