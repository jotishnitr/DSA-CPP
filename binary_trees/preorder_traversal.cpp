/*
Practice Link:
LeetCode: https://leetcode.com/problems/binary-tree-preorder-traversal/

Problem: Binary Tree Preorder Traversal

Return the preorder traversal of a binary tree.

Preorder Traversal:
    Root -> Left -> Right

Approach 1: Recursive Preorder Traversal
----------------------------------------------------
1. If the current node is NULL, return.
2. Add the current node's value to the result vector.
3. Recursively traverse the left subtree.
4. Recursively traverse the right subtree.
5. Return the result vector.

Approach 2: Iterative Preorder Traversal using Stack
----------------------------------------------------
1. If the root is NULL, return an empty vector.
2. Initialize a stack and push the root node.
3. While the stack is not empty:
   - Pop the top node.
   - Add its value to the result vector.
   - Push its right child if it exists.
   - Push its left child if it exists.
4. Return the result vector.

Why Push the Right Child First?
----------------------------------------------------
A stack follows LIFO (Last In, First Out).

To process the left subtree before the right subtree:
1. Push the right child first.
2. Push the left child second.
3. The left child is popped and processed first.

Example:

        1
       / \
      2   3
     / \   \
    4   5   6

Traversal:
1 -> 2 -> 4 -> 5 -> 3 -> 6

Output:
[1, 2, 4, 5, 3, 6]

Key Observation:
----------------------------------------------------
Both approaches follow the same traversal order:
Root -> Left -> Right.

The recursive approach uses the function call stack, while the
iterative approach manages the traversal explicitly using a stack.

Time Complexity:
O(N) for both approaches.

Every node is visited exactly once.

Space Complexity:
Recursive -> O(H) auxiliary space for the recursion stack.
Iterative -> O(N) worst-case auxiliary space for the stack.

H = height of the tree
N = number of nodes

Pattern:
Binary Tree + DFS + Stack

Related Traversals:
Inorder   -> Left -> Root -> Right
Preorder  -> Root -> Left -> Right
Postorder -> Left -> Right -> Root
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

    // Approach 1: Recursive Preorder Traversal
    void preorder(TreeNode* node, vector<int>& arr) {
        if (node == NULL) {
            return;
        }

        arr.push_back(node->val);

        preorder(node->left, arr);
        preorder(node->right, arr);
    }

    vector<int> preorderTraversalRecursive(TreeNode* root) {
        vector<int> result;
        preorder(root, result);
        return result;
    }


    // Approach 2: Iterative Preorder Traversal using Stack
    vector<int> preorderTraversalStack(TreeNode* root) {

        vector<int> result;

        if (root == NULL) {
            return result;
        }

        stack<TreeNode*> st;
        st.push(root);

        while (!st.empty()) {

            TreeNode* node = st.top();
            st.pop();

            result.push_back(node->val);

            // Push right first so left is processed first
            if (node->right != NULL) {
                st.push(node->right);
            }

            if (node->left != NULL) {
                st.push(node->left);
            }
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

    Solution obj;

    vector<int> recursive = obj.preorderTraversalRecursive(root);
    vector<int> iterative = obj.preorderTraversalStack(root);

    cout << "Recursive Approach: ";
    for (int x : recursive) {
        cout << x << " ";
    }

    cout << endl;

    cout << "Stack Approach: ";
    for (int x : iterative) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}