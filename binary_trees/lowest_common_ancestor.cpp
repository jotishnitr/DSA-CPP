/*
Practice Link:
LeetCode: https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/

Problem: Lowest Common Ancestor of a Binary Tree (LCA)

Given the root of a binary tree and two nodes p and q, find
their Lowest Common Ancestor (LCA).

The LCA is the lowest node in the tree that has both p and q
as descendants. A node can be a descendant of itself.

Approach 1: Find Both Root-to-Node Paths (Path Method)
----------------------------------------------------
Idea:
Find the paths from the root to both target nodes. The last
common node in these two paths is their Lowest Common Ancestor.

1. Create a helper function pathFinder(root, path, x).

2. Base Case:
   If root == nullptr, return an empty vector.

3. Add the current node to the path:
       path.push_back(root);

4. If the current node's value matches x, return the path.

5. Search the left subtree:
       leftPath = pathFinder(root->left, path, x);

   If leftPath is not empty, return it.

6. Otherwise, search the right subtree:
       return pathFinder(root->right, path, x);

7. In lowestCommonAncestor():
   - Find the root-to-p paths.
   - Find the root-to-q paths.
   - Compare both paths element by element.
   - Keep updating 'answer' while the nodes are identical.
   - Stop when the paths differ.

8. Return the last common node.

Example:
Path to node 5:
    3 -> 5

Path to node 4:
    3 -> 5 -> 2 -> 4

Common Path:
    3 -> 5

LCA = 5

Time Complexity:
O(N)

Two DFS traversals are performed. Each node is visited at most
once per traversal.

Space Complexity:
O(N)

Path vectors and recursive call stacks require O(H) space,
where H is the tree height. The path vectors are passed by
value, so copying them can increase the total memory overhead
to O(N * H) in the worst case.

Approach 2: Recursive DFS (Optimal)
----------------------------------------------------
Idea:
Use recursion to search for p and q simultaneously.
The position where the two searches meet determines the LCA.

1. Base Case:
   If root == nullptr, return nullptr.

   If root == p or root == q, return root.

       if (root == nullptr || root == p || root == q)
           return root;

2. Recursively search the left subtree:
       left = lowestCommonAncestor(root->left, p, q);

3. Recursively search the right subtree:
       right = lowestCommonAncestor(root->right, p, q);

4. Check the returned values:

   Case 1: left == nullptr
       Both targets were not found in the left subtree.
       Return right.

   Case 2: right == nullptr
       Both targets were not found in the right subtree.
       Return left.

   Case 3: Both left and right are non-NULL.
       One target was found in each subtree.
       Therefore, the current root is their LCA.
       Return root.

Example:

                 3
                / \
               5   1
              / \ / \
             6  2 0  8
               / \
              7   4

Find LCA(5, 4):

1. Start at node 3.
2. Search the left subtree and reach node 5.
   Since root == p, return node 5 immediately.
3. Search the right subtree. Node 4 is not present there,
   so the right-side recursive call returns nullptr.
4. At node 3:
       left  = 5
       right = nullptr

   Return node 5.

Output:
Approach 1 (Path Method): 5
Approach 2 (Recursive DFS): 5

Key Observations:
----------------------------------------------------
1. A node can be its own ancestor.
   Therefore, if root == p or root == q, return root immediately.

2. In the optimal approach, recursion searches both subtrees
   and returns information about where the target nodes exist.

3. If both left and right return non-NULL values, the current
   node is the LCA because the targets lie in different subtrees.

4. If only one side returns a non-NULL value, propagate that
   result upward.

5. The optimal approach does not explicitly store root-to-node
   paths.

IMPORTANT:
The optimal implementation assumes both p and q exist in the
binary tree, as guaranteed by the standard LeetCode problem.

The path-based implementation searches using node values
(p->val and q->val), so it assumes node values uniquely
identify the target nodes.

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

Comparison:
----------------------------------------------------
Path Method:
- Finds two root-to-node paths separately.
- Compares both paths to identify the last common node.
- Requires additional path storage.

Recursive DFS:
- Searches for both nodes in a single traversal.
- Uses recursive return values to identify the LCA.
- Does not explicitly store paths.
- More efficient in both time and auxiliary space.

Pattern:
Binary Tree + DFS + Recursion + Path Tracking + LCA

Similar Concepts:
1. Lowest Common Ancestor of a Binary Search Tree
2. Distance Between Two Nodes in a Binary Tree
3. Maximum Path Sum in Binary Tree
4. Binary Tree Paths
5. Path Sum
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

// Approach 1: Find Both Root-to-Node Paths
class LCAPathApproach {
public:
    vector<TreeNode*> pathFinder(
        TreeNode* root,
        vector<TreeNode*> path,
        int x
    ) {
        if (root == nullptr) {
            return {};
        }

        path.push_back(root);

        if (root->val == x) {
            return path;
        }

        vector<TreeNode*> leftPath =
            pathFinder(root->left, path, x);

        if (!leftPath.empty()) {
            return leftPath;
        }

        return pathFinder(root->right, path, x);
    }

    TreeNode* lowestCommonAncestor(
        TreeNode* root,
        TreeNode* p,
        TreeNode* q
    ) {
        vector<TreeNode*> pathP = pathFinder(root, {}, p->val);
        vector<TreeNode*> pathQ = pathFinder(root, {}, q->val);

        TreeNode* answer = nullptr;

        for (size_t i = 0;
             i < pathP.size() && i < pathQ.size();
             i++) {

            if (pathP[i] != pathQ[i]) {
                break;
            }

            answer = pathP[i];
        }

        return answer;
    }
};

// Approach 2: Recursive DFS (Optimal)
class LCAOptimal {
public:
    TreeNode* lowestCommonAncestor(
        TreeNode* root,
        TreeNode* p,
        TreeNode* q
    ) {
        if (root == nullptr || root == p || root == q) {
            return root;
        }

        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

        if (left == nullptr) {
            return right;
        }
        else if (right == nullptr) {
            return left;
        }
        else {
            return root;
        }
    }
};

int main() {
    /*
                 3
                / \
               5   1
              / \ / \
             6  2 0  8
               / \
              7   4

        LCA(5, 4) = 5
    */

    TreeNode* root = new TreeNode(3);

    root->left = new TreeNode(5);
    root->right = new TreeNode(1);

    root->left->left = new TreeNode(6);
    root->left->right = new TreeNode(2);

    root->right->left = new TreeNode(0);
    root->right->right = new TreeNode(8);

    root->left->right->left = new TreeNode(7);
    root->left->right->right = new TreeNode(4);

    TreeNode* p = root->left;                  // Node 5
    TreeNode* q = root->left->right->right;    // Node 4

    // Approach 1
    LCAPathApproach approach1;
    TreeNode* ans1 = approach1.lowestCommonAncestor(root, p, q);

    // Approach 2
    LCAOptimal approach2;
    TreeNode* ans2 = approach2.lowestCommonAncestor(root, p, q);

    cout << "Approach 1 (Path Method): ";
    if (ans1) cout << ans1->val << endl;
    else cout << "Not found" << endl;

    cout << "Approach 2 (Recursive DFS): ";
    if (ans2) cout << ans2->val << endl;
    else cout << "Not found" << endl;

    return 0;
}