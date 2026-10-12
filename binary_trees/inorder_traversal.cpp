/*
Practice Link:
LeetCode: https://leetcode.com/problems/binary-tree-inorder-traversal/

Problem: Binary Tree Inorder Traversal

Return the inorder traversal of a binary tree.

Inorder Traversal:
    Left -> Root -> Right

Approach:
Iterative Traversal using Stack

1. Initialize an empty stack, a pointer `node = root`, and a
   vector to store the inorder traversal.
2. Traverse the tree using a loop.
3. If node is not NULL:
   - Push the current node into the stack.
   - Move to its left child.
4. If node is NULL:
   - If the stack is empty, traversal is complete.
   - Otherwise, pop the top node from the stack.
   - Add its value to the result vector.
   - Move to its right child.
5. Repeat until the stack is empty and node is NULL.
6. Return the result vector.

Example:

        1
       / \
      2   3
     / \
    4   5

Traversal:
1. Visit the left subtree of 1.
2. Visit 4, then 2, then 5.
3. Visit 1.
4. Visit 3.

Output:
[4, 2, 5, 1, 3]

Key Observation:
The stack stores nodes whose left subtrees are being processed.
A node is added to the result only after its left subtree has
been traversed. Its right subtree is processed afterward.

This simulates recursive inorder traversal without using the
function call stack.

Time Complexity:
O(N)

Every node is pushed and popped from the stack once.

Space Complexity:
O(H) auxiliary space, where H is the height of the tree.
Worst case: O(N)
Balanced tree: O(log N)

Pattern:
Binary Tree + Iterative DFS + Stack

Related Traversals:
Preorder  -> Root, Left, Right
Inorder   -> Left, Root, Right
Postorder -> Left, Right, Root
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
    vector<int> inorderTraversal(TreeNode* root) {

        stack<TreeNode*> st;
        TreeNode* node = root;
        vector<int> inorder;

        while (true) {

            if (node != NULL) {
                st.push(node);
                node = node->left;
            }
            else {
                if (st.empty()) {
                    break;
                }

                node = st.top();
                st.pop();

                inorder.push_back(node->val);

                node = node->right;
            }
        }

        return inorder;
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

    vector<int> result = obj.inorderTraversal(root);

    cout << "Inorder Traversal: ";

    for (int x : result) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}