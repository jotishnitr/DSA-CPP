/*
Practice Link:
LeetCode: https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/

Problem: All Nodes Distance K in Binary Tree

Given the root of a binary tree, a target node, and an integer K,
return all node values that are at distance K from the target.

Distance between two nodes is the number of edges in the shortest
path connecting them.

Approach: BFS + Parent Mapping + Visited Map
----------------------------------------------------
Idea:
Normally, a binary tree allows movement only from parent to child.
To find nodes at distance K in every direction, we need to move:
1. Left child
2. Right child
3. Parent

Therefore, convert the tree into an undirected graph using
parent pointers and perform BFS starting from the target node.

STEP 1: Mark Parent Pointers using BFS
----------------------------------------------------
Function: mark_parents(root)

1. Create a queue and push the root.
2. Process nodes level by level.
3. For every node:
   - If its left child exists:
       Store parent_track[left] = curr.
       Push the left child into the queue.

   - If its right child exists:
       Store parent_track[right] = curr.
       Push the right child into the queue.

4. The unordered_map stores the parent of every node.

Example:
       3
      / \
     5   1
    / \
   6   2

Parent Mapping:
    parent[5] = 3
    parent[1] = 3
    parent[6] = 5
    parent[2] = 5

STEP 2: BFS Starting from Target
----------------------------------------------------
Function: distanceK(root, target, k)

1. Clear the parent mapping and call mark_parents(root).

2. Initialize:
   - A queue to process nodes.
   - A visited map to prevent revisiting nodes.
   - Push the target into the queue.
   - Mark the target as visited.

3. Initialize:
       curr_level = 0

4. Perform BFS:
   While the queue is not empty:

   - Store the current queue size:
         size = q.size()

   - Check whether the required distance is reached:
         if (curr_level++ == k)
             break;

   - Process exactly 'size' nodes.

5. For every current node, explore three possible directions:

   A. Left Child:
       if (curr->left && !visited[curr->left])
           Push left child and mark visited.

   B. Right Child:
       if (curr->right && !visited[curr->right])
           Push right child and mark visited.

   C. Parent:
       if (parent_track[curr] && !visited[parent_track[curr]])
           Push parent and mark visited.

6. Once distance K is reached, the queue contains all nodes
   at exactly distance K.

7. Remove all remaining nodes from the queue and store their
   values in the result vector.

8. Return the result.

Example:

                 3
                / \
               5   1
              / \ / \
             6  2 0  8
               / \
              7   4

Target = 5
K = 2

BFS Traversal:
----------------------------------------------------
Distance 0:
    [5]

Distance 1:
    [6, 2, 3]

Distance 2:
    From node 6 -> No unvisited neighbours
    From node 2 -> 7, 4
    From node 3 -> 1

    Nodes = [7, 4, 1]

Output:
[7, 4, 1]

Key Observations:
----------------------------------------------------
1. Why do we need parent pointers?

   A normal binary tree only provides access to left and right
   children. But nodes at distance K may also exist through
   the parent.

   Parent mapping allows movement in all three directions.

2. Why do we need a visited map?

   Once parent pointers are introduced, the tree behaves like
   an undirected graph.

   Without visited tracking, BFS could move:
       Parent -> Child -> Parent -> Child ...

   This would create an infinite traversal.

3. Why do we store size = q.size()?

   It ensures that only nodes belonging to the current distance
   level are processed in one iteration.

4. Why do we use curr_level++ == k?

   When curr_level reaches K, the queue already contains all
   nodes at distance K.

   Therefore, we stop expanding nodes and collect the queue.

5. Why do we clear parent_track?

   It prevents parent information from a previous tree traversal
   from affecting the current function call.

Time Complexity:
O(N)

- Parent mapping visits every node once: O(N).
- BFS visits every node at most once: O(N).
- Collecting the final nodes takes O(N) in the worst case.

Overall: O(N).

Space Complexity:
O(N)

- Parent mapping: O(N).
- Visited map: O(N).
- BFS queue: O(N).
- Result vector: O(N) in the worst case.

N = Number of nodes in the binary tree.

Pattern:
Binary Tree + BFS + Parent Mapping + Graph Traversal
+ Visited Tracking

Similar Concepts:
1. Burning Tree
2. Shortest Path in an Undirected Graph
3. Rotten Oranges
4. Binary Tree Level Order Traversal
5. Minimum Time to Collect All Nodes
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
    unordered_map<TreeNode*, TreeNode*> parent_track;

    // Step 1: Mark parent pointers using BFS
    void mark_parents(TreeNode* root) {
        if (root == nullptr) {
            return;
        }

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* curr = q.front();
            q.pop();

            if (curr->left) {
                q.push(curr->left);
                parent_track[curr->left] = curr;
            }

            if (curr->right) {
                q.push(curr->right);
                parent_track[curr->right] = curr;
            }
        }
    }

    // Step 2: Find all nodes at distance K
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector<int> result;

        if (root == nullptr || target == nullptr) {
            return result;
        }

        parent_track.clear();
        mark_parents(root);

        unordered_map<TreeNode*, bool> visited;
        queue<TreeNode*> q;

        q.push(target);
        visited[target] = true;

        int curr_level = 0;

        while (!q.empty()) {
            int size = q.size();

            if (curr_level++ == k) {
                break;
            }

            for (int i = 0; i < size; i++) {
                TreeNode* curr = q.front();
                q.pop();

                if (curr->left && !visited[curr->left]) {
                    q.push(curr->left);
                    visited[curr->left] = true;
                }

                if (curr->right && !visited[curr->right]) {
                    q.push(curr->right);
                    visited[curr->right] = true;
                }

                if (parent_track[curr] && !visited[parent_track[curr]]) {
                    q.push(parent_track[curr]);
                    visited[parent_track[curr]] = true;
                }
            }
        }

        // Collect all nodes at distance K
        while (!q.empty()) {
            result.push_back(q.front()->val);
            q.pop();
        }

        return result;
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

        Target = 5
        K = 2

        Nodes at distance 2 = 7, 4, 1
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

    TreeNode* target = root->left;
    int k = 2;

    Solution solution;

    vector<int> result = solution.distanceK(root, target, k);

    cout << "Nodes at distance " << k << " from target "
         << target->val << ": ";

    for (int val : result) {
        cout << val << " ";
    }

    cout << endl;

    return 0;
}