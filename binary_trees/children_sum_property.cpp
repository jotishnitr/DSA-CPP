/*
Practice Link:
GeeksforGeeks: https://www.geeksforgeeks.org/problems/children-sum-parent/1

Problem: Children Sum Property in a Binary Tree

Check whether every non-leaf node in a binary tree satisfies
the Children Sum Property.

A non-leaf node must have a value equal to the sum of the values
of its existing left and right children.

    root->data = left child data + right child data

If a child does not exist, its value is considered 0.
Leaf nodes are exempt from this property.

Approach: Recursive DFS (Depth-First Search)
----------------------------------------------------
1. Base Case:
   If root == nullptr, return true because an empty tree
   satisfies the property.

2. Get the children's values:
   - If the left child exists, store its data in 'left';
     otherwise, assign 0.
   - If the right child exists, store its data in 'right';
     otherwise, assign 0.

3. Check whether the current node is a leaf:
   A leaf node has neither a left nor a right child.

4. Validate the current node:
   If the node is not a leaf and

       root->data != left + right

   return false because the Children Sum Property is violated.

5. Recursively check both subtrees:
       isSumProperty(root->left)
       isSumProperty(root->right)

6. Return true only if both subtrees satisfy the property:
       return isSumProperty(root->left) &&
              isSumProperty(root->right);

Example:

             10
            /  \
           8    2
          / \    \
         3   5    2

Step-by-Step Validation:
----------------------------------------------------
Node 10:
    Left child  = 8
    Right child = 2
    10 == 8 + 2  -> Valid

Node 8:
    Left child  = 3
    Right child = 5
    8 == 3 + 5   -> Valid

Node 2:
    Left child  = 0
    Right child = 2
    2 == 0 + 2   -> Valid

Nodes 3, 5 and 2 are leaf nodes, so they do not need
to satisfy the Children Sum Property.

Output:
The tree satisfies the Children Sum Property.

Key Observation:
----------------------------------------------------
Checking only the root is insufficient. Every non-leaf node
must satisfy the property.

The algorithm checks the current node first and then
recursively validates its left and right subtrees.

The logical AND (&&) ensures that if either subtree violates
the property, the entire tree is considered invalid.

IMPORTANT:
This implementation only CHECKS whether the tree satisfies
the property. It does not modify node values to make the
property hold.

Time Complexity:
O(N)

Each node is visited at most once.

Space Complexity:
O(H)

The recursive call stack requires space proportional to
the height of the tree.

Worst case: O(N) for a skewed tree.
Balanced tree: O(log N).

N = Number of nodes
H = Height of the tree

Pattern:
Binary Tree + DFS + Recursion + Tree Validation

Similar Concepts:
1. Maximum Depth of Binary Tree
2. Diameter of Binary Tree
3. Balanced Binary Tree
4. Symmetric Tree
*/


#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

class Solution {
public:
    bool isSumProperty(Node* root) {
        if (root == nullptr) {
            return true;
        }

        int left = (root->left != nullptr) ? root->left->data : 0;
        int right = (root->right != nullptr) ? root->right->data : 0;

        bool isLeaf = (root->left == nullptr && root->right == nullptr);

        if (!isLeaf && root->data != left + right) {
            return false;
        }

        return isSumProperty(root->left) &&
               isSumProperty(root->right);
    }
};

int main() {
    /*
             10
            /  \
           8    2
          / \    \
         3   5    2
    */

    Node* root = new Node(10);
    root->left = new Node(8);
    root->right = new Node(2);
    root->left->left = new Node(3);
    root->left->right = new Node(5);
    root->right->right = new Node(2);

    Solution solution;

    if (solution.isSumProperty(root)) {
        cout << "The tree satisfies the Children Sum Property." << endl;
    } else {
        cout << "The tree does not satisfy the Children Sum Property." << endl;
    }

    return 0;
}