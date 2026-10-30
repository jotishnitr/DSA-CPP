/*
Practice Link:
GeeksforGeeks: https://www.geeksforgeeks.org/problems/boundary-traversal-of-binary-tree/1

Problem: Boundary Traversal of Binary Tree

Given the root of a binary tree, return its boundary traversal
in an anti-clockwise direction.

The boundary consists of:
1. Root node
2. Left boundary (excluding leaf nodes)
3. All leaf nodes from left to right
4. Right boundary (excluding leaf nodes), in bottom-up order

Approach: Boundary Traversal using DFS and Iteration
----------------------------------------------------
The solution divides the traversal into three parts:
left boundary, leaf nodes, and right boundary.

1. isLeaf(root):
   - Returns true if the node has neither a left nor a right child.
   - Leaf nodes are excluded from the left and right boundaries
     because they are collected separately.

2. addLeftBoundary(root):
   - Start from root->left.
   - Traverse down the left boundary.
   - Add each non-leaf node to the result.
   - Prefer the left child; if it does not exist, follow the
     right child.
   - Continue until reaching NULL.

3. addLeaves(root):
   - Use recursion to visit all leaf nodes from left to right.
   - If the current node is a leaf, add its value and return.
   - Otherwise, recursively process its left and right subtrees.

4. addRightBoundary(root):
   - Start from root->right.
   - Traverse down the right boundary.
   - Store each non-leaf node in a temporary vector.
   - Prefer the right child; if it does not exist, follow the
     left child.
   - Traverse the temporary vector in reverse order and append
     its values to the result.

5. boundaryTraversal(root):
   - If root is NULL, return an empty result.
   - Add the root if it is not a leaf.
   - Add the left boundary.
   - Add all leaf nodes.
   - Add the right boundary in reverse order.
   - Return the final result.

Example:

             1
            / \
           2   3
          /   / \
         4   5   6
            / \
           7   8

Step-by-Step Traversal:
----------------------------------------------------
1. Root:
   1

2. Left boundary (excluding leaves):
   2

3. Leaf nodes from left to right:
   4, 7, 8, 6

4. Right boundary in reverse order (excluding leaves):
   3

Output:
[1, 2, 4, 7, 8, 6, 3]

Key Observations:
----------------------------------------------------
1. The root must not be added twice.
   The code adds the root separately only when it is not a leaf.

2. Leaf nodes must be excluded from both boundary functions.
   Otherwise, leaf values could appear more than once.

3. The left boundary prefers the left child and falls back to
   the right child when the left child is absent.

4. The right boundary prefers the right child and falls back
   to the left child when the right child is absent.

5. The right boundary must be reversed because anti-clockwise
   traversal visits it from bottom to top.

6. The result vector is a class member. If the same Solution
   object is used for multiple calls, clear result at the
   beginning of boundaryTraversal() to avoid retaining values
   from previous traversals.

Time Complexity:
O(N)

Each node is visited a constant number of times across the
boundary and leaf traversals.

Space Complexity:
O(H) auxiliary space for recursion and the temporary right
boundary vector, excluding the output.

In the worst case, auxiliary space is O(N) for a skewed tree.

N = Number of nodes
H = Height of the tree

Pattern:
Binary Tree + DFS + Boundary Traversal

Similar Concepts:
1. Binary Tree Level Order Traversal
2. Binary Tree Zigzag Level Order Traversal
3. Binary Tree Inorder Traversal
4. Binary Tree Preorder Traversal
5. Binary Tree Postorder Traversal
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
    vector<int> result;

    bool isLeaf(Node* root) {
        if (root->left || root->right) {
            return false;
        }
        return true;
    }

    void addLeftBoundary(Node* root) {
        Node* curr = root->left;

        while (curr) {
            if (!isLeaf(curr)) {
                result.push_back(curr->data);
            }

            if (curr->left) {
                curr = curr->left;
            } else {
                curr = curr->right;
            }
        }
    }

    void addRightBoundary(Node* root) {
        Node* curr = root->right;
        vector<int> temp;

        while (curr) {
            if (!isLeaf(curr)) {
                temp.push_back(curr->data);
            }

            if (curr->right) {
                curr = curr->right;
            } else {
                curr = curr->left;
            }
        }

        for (int i = (int)temp.size() - 1; i >= 0; i--) {
            result.push_back(temp[i]);
        }
    }

    void addLeaves(Node* root) {
        if (isLeaf(root)) {
            result.push_back(root->data);
            return;
        }

        if (root->left) {
            addLeaves(root->left);
        }

        if (root->right) {
            addLeaves(root->right);
        }
    }

    vector<int> boundaryTraversal(Node* root) {
        if (!root) {
            return result;
        }

        if (!isLeaf(root)) {
            result.push_back(root->data);
        }

        addLeftBoundary(root);
        addLeaves(root);
        addRightBoundary(root);

        return result;
    }
};

int main() {
    /*
             1
            / \
           2   3
          /   / \
         4   5   6
            / \
           7   8
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->right->left = new Node(5);
    root->right->right = new Node(6);
    root->right->left->left = new Node(7);
    root->right->left->right = new Node(8);

    Solution solution;
    vector<int> result = solution.boundaryTraversal(root);

    cout << "Boundary Traversal: ";
    for (int value : result) {
        cout << value << " ";
    }
    cout << endl;

    return 0;
}