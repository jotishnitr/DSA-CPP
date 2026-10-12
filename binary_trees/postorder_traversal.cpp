/*
Practice Link:
LeetCode: https://leetcode.com/problems/binary-tree-postorder-traversal/

Problem: Binary Tree Postorder Traversal

Return the postorder traversal of a binary tree.

Postorder Traversal:
    Left -> Right -> Root

Approach 1: Iterative using Two Stacks
----------------------------------------------------
1. Initialize two stacks: st1 and st2.
2. If the root is NULL, return an empty result.
3. Push the root into st1.
4. While st1 is not empty:
   - Pop the top node from st1.
   - Push that node into st2.
   - Push its left child into st1 if it exists.
   - Push its right child into st1 if it exists.
5. Pop all nodes from st2 and add their values to the result.
6. Return the result vector.

Logic Behind Two Stacks:
- The first stack processes nodes in Root -> Right -> Left order.
- The second stack reverses this order.
- Therefore, the final traversal becomes Left -> Right -> Root.

Approach 2: Recursive Traversal
----------------------------------------------------
1. If the current node is NULL, return.
2. Recursively traverse the left subtree.
3. Recursively traverse the right subtree.
4. Add the current node's value to the result vector.
5. Return the result after the traversal completes.

Example:

        1
       / \
      2   3
     / \
    4   5

Traversal:
1. Visit left subtree of 1:
   4 -> 5 -> 2
2. Visit right subtree of 1:
   3
3. Visit root:
   1

Output:
[4, 5, 2, 3, 1]

Key Observation:
----------------------------------------------------
Postorder traversal processes both subtrees before visiting
the root.

The recursive approach follows this order directly, while the
two-stack approach reverses Root -> Right -> Left to obtain
Left -> Right -> Root.

Time Complexity:
Both approaches: O(N)

Every node is visited exactly once.

Space Complexity:
Two stacks: O(N) auxiliary space in the worst case.
Recursive:   O(H) auxiliary space for the recursion stack.

N = number of nodes
H = height of the tree

Pattern:
Binary Tree + DFS + Stack

Related Traversals:
Preorder  -> Root -> Left -> Right
Inorder   -> Left -> Root -> Right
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

    // Approach 1: Iterative using Two Stacks
    vector<int> postorderTraversalTwoStacks(TreeNode* root) {

        stack<TreeNode*> st1;
        stack<TreeNode*> st2;
        vector<int> result;

        if (root == NULL) {
            return result;
        }

        st1.push(root);

        while (!st1.empty()) {

            TreeNode* node = st1.top();
            st1.pop();

            st2.push(node);

            if (node != NULL && node->left != NULL) {
                st1.push(node->left);
            }

            if (node != NULL && node->right != NULL) {
                st1.push(node->right);
            }
        }

        while (!st2.empty()) {
            result.push_back(st2.top()->val);
            st2.pop();
        }

        return result;
    }


    // Approach 2: Recursive
    void postorder(TreeNode* node, vector<int>& arr) {

        if (node == NULL) {
            return;
        }

        postorder(node->left, arr);
        postorder(node->right, arr);

        arr.push_back(node->val);
    }

    vector<int> postorderTraversalRecursive(TreeNode* root) {

        vector<int> result;

        postorder(root, result);

        return result;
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

    vector<int> iterative = obj.postorderTraversalTwoStacks(root);
    vector<int> recursive = obj.postorderTraversalRecursive(root);

    cout << "Two-Stack Approach: ";
    for (int x : iterative) {
        cout << x << " ";
    }

    cout << endl;

    cout << "Recursive Approach: ";
    for (int x : recursive) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}