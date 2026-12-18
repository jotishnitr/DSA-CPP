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

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    int preIndex = 0;

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> inorderIndex;
        inorderIndex.reserve(inorder.size());

        for (int i = 0; i < (int)inorder.size(); i++) {
            inorderIndex[inorder[i]] = i;
        }

        return build(preorder, 0, (int)inorder.size() - 1, inorderIndex);
    }

    TreeNode* build(vector<int>& preorder, int inStart, int inEnd,
                    unordered_map<int, int>& inorderIndex) {

        if (inStart > inEnd) {
            return nullptr;
        }

        // First element in preorder is the root
        int rootVal = preorder[preIndex++];

        TreeNode* root = new TreeNode(rootVal);

        // Find root position in inorder
        int mid = inorderIndex[rootVal];

        // Build left subtree
        root->left = build(preorder, inStart, mid - 1, inorderIndex);

        // Build right subtree
        root->right = build(preorder, mid + 1, inEnd, inorderIndex);

        return root;
    }
};

// Inorder traversal to verify the constructed tree
void printInorder(TreeNode* root) {
    if (root == nullptr) {
        return;
    }

    printInorder(root->left);
    cout << root->val << " ";
    printInorder(root->right);
}

// Preorder traversal to verify the constructed tree
void printPreorder(TreeNode* root) {
    if (root == nullptr) {
        return;
    }

    cout << root->val << " ";
    printPreorder(root->left);
    printPreorder(root->right);
}

int main() {

    vector<int> preorder = {3, 9, 20, 15, 7};
    vector<int> inorder = {9, 3, 15, 20, 7};

    Solution obj;

    TreeNode* root = obj.buildTree(preorder, inorder);

    cout << "Constructed Tree - Preorder: ";
    printPreorder(root);

    cout << "\nConstructed Tree - Inorder: ";
    printInorder(root);

    cout << endl;

    return 0;
}