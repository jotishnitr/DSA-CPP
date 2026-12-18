/*
Practice Link:
LeetCode: https://leetcode.com/problems/amount-of-time-for-binary-tree-to-be-infected/

Problem: Amount of Time for Binary Tree to Be Infected

Given the root of a binary tree and the value of a starting node,
calculate the minimum time required to infect the entire tree.

Rules:
- Initially, only the starting node is infected.
- Every minute, an infected node infects its left child,
  right child, and parent.
- Infection spreads simultaneously to all adjacent nodes.

Approach: DFS + Parent Mapping + BFS
----------------------------------------------------
Idea:
Convert the binary tree into an undirected graph using parent
pointers. Then perform BFS starting from the initially infected
node to calculate how long it takes to reach every node.

STEP 1: Mark Parent Pointers and Find Target Node
----------------------------------------------------
Function: markParents(node, parent_track, target)

1. If node == nullptr, return.
2. Check whether the current node's value matches the target.
   If it matches:
       target_node = node;

3. If the left child exists:
   - Store its parent:
         parent_track[node->left] = node;
   - Recursively process the left subtree.

4. If the right child exists:
   - Store its parent:
         parent_track[node->right] = node;
   - Recursively process the right subtree.

After this traversal:
- target_node stores the starting node.
- parent_track stores the parent of every non-root node.

STEP 2: BFS to Spread Infection
----------------------------------------------------
Function: amountOfTime(root, start)

1. If root == nullptr, return 0.

2. Reset target_node and create the parent mapping:
       target_node = nullptr;
       unordered_map<TreeNode*, TreeNode*> parent_track;

3. Call markParents() to:
   - Build parent pointers.
   - Locate the starting node.

4. If target_node == nullptr, return 0.

5. Initialize BFS:
   - Create a queue.
   - Create an infected map to track visited nodes.
   - Push target_node into the queue.
   - Mark target_node as infected.

6. Initialize:
       time = 0;

7. Perform BFS while the queue is not empty:

   - Store the current queue size:
         size = q.size();

   - Increment time:
         time++;

   - Process exactly 'size' nodes.

   For every infected node, try to infect three neighbours:

   A. Left Child:
       If it exists and is not infected:
           Push it into the queue.
           Mark it infected.

   B. Right Child:
       If it exists and is not infected:
           Push it into the queue.
           Mark it infected.

   C. Parent:
       If it exists and is not infected:
           Push it into the queue.
           Mark it infected.

8. Once BFS finishes, return:
       time - 1;

   The subtraction is required because the first BFS iteration
   processes the initially infected node at time 0.

Example:

                 1
                / \
               2   3
              / \   \
             4   5   6

Starting Node = 2

Infection Timeline:
----------------------------------------------------
Time 0:
       2

Time 1:
    1, 4, 5

Time 2:
       3

Time 3:
       6

Output:
Minimum time to burn the entire tree: 3

Key Observations:
----------------------------------------------------
1. Why do we need parent mapping?

   A normal binary tree allows movement only from parent to
   child. Infection must also spread upwards to the parent.

   Parent mapping allows movement in all three directions:
       Left Child
       Right Child
       Parent

2. Why do we need an infected map?

   After adding parent pointers, the tree behaves like an
   undirected graph.

   Without visited tracking, BFS could revisit previously
   infected nodes and continue moving back and forth.

3. Why do we use BFS?

   Infection spreads simultaneously in every direction.
   BFS processes all nodes at the same distance in one level.

   Each BFS level represents one minute of infection spread.

4. Why do we use size = q.size()?

   It ensures that only the nodes infected during the previous
   minute are processed in the current iteration.

5. Why return time - 1?

   The first BFS iteration processes the starting node,
   which is already infected at time 0.

   Therefore, the total number of BFS iterations is one more
   than the actual infection time.

Time Complexity:
O(N)

- DFS to build parent mapping and find target: O(N).
- BFS to infect all nodes: O(N).

Every node is visited a constant number of times.

Space Complexity:
O(N)

- Parent mapping: O(N).
- Infected map: O(N).
- BFS queue: O(N).
- Recursive DFS stack: O(H).

N = Number of nodes
H = Height of the tree

Pattern:
Binary Tree + DFS + Parent Mapping + BFS + Graph Traversal

Difference Between Distance K and Burning Tree:
----------------------------------------------------
Both problems use the same fundamental technique:

    Parent Mapping + BFS + Visited Tracking

Distance K:
    Find all nodes at exactly distance K from a target node.

Burning Tree:
    Find the maximum distance from the starting node to
    any other node. This distance represents the total
    time required to burn the tree.

Similar Concepts:
1. All Nodes Distance K in Binary Tree
2. Rotten Oranges
3. Shortest Path in an Undirected Graph
4. Binary Tree Level Order Traversal
5. Minimum Time to Reach All Nodes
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
    TreeNode* target_node = nullptr;

    // Step 1: Mark parent pointers and find the target node
    void markParents(
        TreeNode* node,
        unordered_map<TreeNode*, TreeNode*>& parent_track,
        int target
    ) {
        if (node == nullptr) {
            return;
        }

        if (node->val == target) {
            target_node = node;
        }

        if (node->left) {
            parent_track[node->left] = node;
            markParents(node->left, parent_track, target);
        }

        if (node->right) {
            parent_track[node->right] = node;
            markParents(node->right, parent_track, target);
        }
    }

    // Step 2: Calculate the time required to burn the tree
    int amountOfTime(TreeNode* root, int start) {
        if (root == nullptr) {
            return 0;
        }

        target_node = nullptr;

        unordered_map<TreeNode*, TreeNode*> parent_track;

        markParents(root, parent_track, start);

        if (target_node == nullptr) {
            return 0;
        }

        queue<TreeNode*> q;
        unordered_map<TreeNode*, bool> infected;

        q.push(target_node);
        infected[target_node] = true;

        int time = 0;

        while (!q.empty()) {
            int size = q.size();
            time++;

            for (int i = 0; i < size; i++) {
                TreeNode* curr = q.front();
                q.pop();

                // Infect left child
                if (curr->left && !infected[curr->left]) {
                    q.push(curr->left);
                    infected[curr->left] = true;
                }

                // Infect right child
                if (curr->right && !infected[curr->right]) {
                    q.push(curr->right);
                    infected[curr->right] = true;
                }

                // Infect parent
                if (parent_track[curr] &&
                    !infected[parent_track[curr]]) {

                    q.push(parent_track[curr]);
                    infected[parent_track[curr]] = true;
                }
            }
        }

        return time - 1;
    }
};

int main() {
    /*
                 1
                / \
               2   3
              / \   \
             4   5   6

        Starting node = 2

        Time 0:       2
        Time 1:    1, 4, 5
        Time 2:       3
        Time 3:       6

        Minimum time = 3
    */

    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(3);

    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    root->right->right = new TreeNode(6);

    int start = 2;

    Solution solution;

    cout << "Minimum time to burn the entire tree: "
         << solution.amountOfTime(root, start) << endl;

    return 0;
}