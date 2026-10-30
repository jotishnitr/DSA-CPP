/*
Practice Link:
LeetCode: https://leetcode.com/problems/binary-tree-paths/

Problem: Binary Tree Paths

Given the root of a binary tree, return all root-to-leaf paths
in any order.

Each path must be represented as a string, with nodes separated
by the arrow operator "->".

Approach: Recursive DFS + Backtracking (Path Building)
----------------------------------------------------
1. Initialize:
   - A vector<string> result to store all root-to-leaf paths.
   - A recursive helper function dfs() to traverse the tree.

2. Base Case:
   If node == nullptr, return because there is no node to process.

3. Build the Current Path:
   - If the path is not empty, append "->".
   - Append the current node's value using to_string():

         path += to_string(node->val);

4. Check for Leaf Node:
   A leaf node has neither a left nor a right child.

   If the current node is a leaf:
   - Add the complete path to the result vector.
   - Return without further recursion.

5. Recursive Calls:
   - Traverse the left subtree:
         dfs(node->left, path);
   - Traverse the right subtree:
         dfs(node->right, path);

   The updated path is passed to both recursive calls.

6. In binaryTreePaths():
   - Clear the result vector to avoid retaining previous results.
   - Start DFS from the root with an empty path.
   - Return the result vector.

Example:

             1
            / \
           2   3
            \
             5

Step-by-Step Traversal:
----------------------------------------------------
1. Start at node 1:
   Current path: "1"

2. Move to node 2:
   Current path: "1->2"

3. Move to node 5:
   Current path: "1->2->5"

   Node 5 is a leaf, so store:
   "1->2->5"

4. Backtrack and move to node 3:
   Current path: "1->3"

   Node 3 is a leaf, so store:
   "1->3"

Output:
[
    "1->2->5",
    "1->3"
]

Key Observations:
----------------------------------------------------
1. DFS explores one root-to-leaf path completely before
   exploring another path.

2. A path is added to the result only when a leaf node is
   reached.

3. The path is passed by VALUE (string path), so every recursive
   call receives its own copy.

4. Changes made to the path in one recursive branch do not
   affect the other branch. Therefore, explicit backtracking
   using pop_back() is not required.

5. result.clear() ensures that previous results are removed
   when the same Solution object is reused.

Time Complexity:
O(N * H)

- Each node is visited once.
- String copying and path construction can take O(H) per node
  in the worst case.

Space Complexity:
O(N * H) for storing all root-to-leaf path strings in the
worst case.

Auxiliary Space:
O(H) for the recursive call stack and current path copies.

N = Number of nodes
H = Height of the tree

Pattern:
Binary Tree + DFS + Recursion + Path Tracking

Similar Concepts:
1. Path Sum
2. Path Sum II
3. Sum Root to Leaf Numbers
4. All Paths From Source to Target
5. Lowest Common Ancestor of a Binary Tree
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

class Solution {
public:
    vector<string> result;

    void dfs(TreeNode* node, string path) {
        if (node == nullptr) {
            return;
        }

        if (!path.empty()) {
            path += "->";
        }

        path += to_string(node->val);

        // If leaf node, store the complete path
        if (node->left == nullptr && node->right == nullptr) {
            result.push_back(path);
            return;
        }

        dfs(node->left, path);
        dfs(node->right, path);
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        result.clear();
        dfs(root, "");
        return result;
    }
};

int main() {
    /*
             1
            / \
           2   3
            \
             5
    */

    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->right = new TreeNode(5);

    Solution solution;

    vector<string> result = solution.binaryTreePaths(root);

    cout << "Binary Tree Paths:" << endl;

    for (string path : result) {
        cout << path << endl;
    }

    return 0;
}