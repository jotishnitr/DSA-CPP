/*
Practice Link:
LeetCode: https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal/

Problem: Construct Binary Tree from Inorder and Postorder Traversal

Given two integer arrays:
1. Inorder traversal of a binary tree.
2. Postorder traversal of the same binary tree.

Construct and return the original binary tree.

Inorder Traversal:
    Left -> Root -> Right

Postorder Traversal:
    Left -> Right -> Root

Key Observation:
The last element of postorder is always the root of the
current subtree.

Once the root is identified in inorder:
- Elements to its left belong to the left subtree.
- Elements to its right belong to the right subtree.

Approach: Recursive Construction using Hash Map
----------------------------------------------------

Idea:
Use recursion to construct the tree by dividing the inorder
and postorder arrays into smaller sections.

An unordered_map stores each element's index in the inorder
array. This avoids repeatedly searching for the root.

Step 1: Build the Hash Map
--------------------------
Store each inorder element and its index:

    mpp[inorder[i]] = i;

This allows O(1) average-time lookup of the root position.

Step 2: Identify the Root
-------------------------
The last element of the current postorder range is the root:

    root = postorder[pe];

Find its position in inorder:

    inRoot = mpp[postorder[pe]];

Step 3: Calculate Left Subtree Size
------------------------------------
The number of nodes in the left subtree is:

    numsLeft = inRoot - is;

Step 4: Construct the Left Subtree
-----------------------------------
In inorder:
    is to inRoot - 1

In postorder:
    ps to ps + numsLeft - 1

Recursive call:

    root->left = buildTreePostIn(
        inorder, is, inRoot - 1,
        postorder, ps, ps + numsLeft - 1,
        mpp
    );

Step 5: Construct the Right Subtree
------------------------------------
In inorder:
    inRoot + 1 to ie

In postorder:
    ps + numsLeft to pe - 1

Recursive call:

    root->right = buildTreePostIn(
        inorder, inRoot + 1, ie,
        postorder, ps + numsLeft, pe - 1,
        mpp
    );

The last element of postorder is excluded because it
represents the root already created.

Step 6: Base Condition
----------------------
If either traversal range becomes invalid, return NULL:

    if (ps > pe || is > ie)
        return NULL;

Finally, return the constructed root.

Example:
----------------------------------------------------

Inorder:
    [9, 3, 15, 20, 7]

Postorder:
    [9, 15, 7, 20, 3]

Construction:

1. Root = 3
   - Inorder left:  [9]
   - Inorder right: [15, 20, 7]

2. Construct left subtree:
   - Root = 9
   - No left or right child.

3. Construct right subtree:
   - Root = 20
   - Left subtree = 15
   - Right subtree = 7

Constructed Tree:

             3
            / \
           9   20
              /  \
             15   7

Verification:
    Inorder:    9 3 15 20 7
    Postorder:  9 15 7 20 3

Both traversals match the given arrays.

Time Complexity:
----------------------------------------------------
O(N)

- Building the hash map takes O(N).
- Each node is constructed exactly once.
- Root position lookup takes O(1) average time.

Total: O(N) average time.

Space Complexity:
----------------------------------------------------
O(N)

- Hash map requires O(N) space.
- Recursive call stack requires O(H), where H is tree height.
- Constructed tree requires O(N) space.

Auxiliary Space:
O(N) for the hash map + O(H) recursion stack.

Important Conditions:
----------------------------------------------------
1. Both traversals must represent the same binary tree.
2. The implementation assumes all node values are unique.
3. Equal-sized arrays alone do not guarantee valid traversals.

Pattern:
Binary Tree + Recursive Divide and Conquer + Hash Map
+ Tree Construction from Traversals

Similar Concepts:
----------------------------------------------------
1. Construct Binary Tree from Preorder and Inorder Traversal
2. Construct Binary Tree from Inorder and Postorder Traversal
3. Binary Tree Traversals
4. Recursive Tree Construction
5. Divide and Conquer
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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        if (postorder.size() != inorder.size()) {
            return NULL;
        }

        unordered_map<int, int> mpp;

        for (int i = 0; i < inorder.size(); i++) {
            mpp[inorder[i]] = i;
        }

        return buildTreePostIn(
            inorder, 0, inorder.size() - 1,
            postorder, 0, postorder.size() - 1,
            mpp
        );
    }

    TreeNode* buildTreePostIn(
        vector<int>& inorder, int is, int ie,
        vector<int>& postorder, int ps, int pe,
        unordered_map<int, int>& mpp
    ) {

        if (ps > pe || is > ie) {
            return NULL;
        }

        // Last element of postorder is the root
        TreeNode* root = new TreeNode(postorder[pe]);

        // Find root position in inorder
        int inRoot = mpp[postorder[pe]];

        // Number of nodes in left subtree
        int numsLeft = inRoot - is;

        // Build left subtree
        root->left = buildTreePostIn(
            inorder, is, inRoot - 1,
            postorder, ps, ps + numsLeft - 1,
            mpp
        );

        // Build right subtree
        root->right = buildTreePostIn(
            inorder, inRoot + 1, ie,
            postorder, ps + numsLeft, pe - 1,
            mpp
        );

        return root;
    }
};

// Verify using inorder traversal
void printInorder(TreeNode* root) {
    if (root == NULL) return;

    printInorder(root->left);
    cout << root->val << " ";
    printInorder(root->right);
}

// Verify using postorder traversal
void printPostorder(TreeNode* root) {
    if (root == NULL) return;

    printPostorder(root->left);
    printPostorder(root->right);
    cout << root->val << " ";
}

int main() {

    vector<int> inorder = {9, 3, 15, 20, 7};
    vector<int> postorder = {9, 15, 7, 20, 3};

    Solution obj;

    TreeNode* root = obj.buildTree(inorder, postorder);

    cout << "Constructed Tree - Inorder: ";
    printInorder(root);

    cout << "\nConstructed Tree - Postorder: ";
    printPostorder(root);

    cout << endl;

    return 0;
}