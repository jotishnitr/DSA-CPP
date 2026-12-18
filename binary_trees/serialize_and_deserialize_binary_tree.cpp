/*
Practice Link:
LeetCode: https://leetcode.com/problems/serialize-and-deserialize-binary-tree/

Problem: Serialize and Deserialize Binary Tree

Design an algorithm to serialize a binary tree into a string
and deserialize the string back into the original binary tree.

Serialization:
Convert the binary tree into a string representation.

Deserialization:
Reconstruct the original binary tree from the serialized string.

Approach: Level Order Traversal (BFS)
----------------------------------------------------

The solution uses a queue to perform level order traversal
and preserves NULL nodes using the marker "#".

This is important because NULL markers preserve the exact
structure of the original binary tree.

PART 1: SERIALIZATION
----------------------------------------------------

Function:
    string serialize(TreeNode* root)

Idea:
Use Level Order Traversal (BFS) to visit nodes level by level.

Algorithm:

1. If root == NULL, return an empty string.

2. Create an empty string 's' and a queue.

3. Push the root into the queue.

4. While the queue is not empty:

   a. Extract the front node.

   b. If the node is NULL:
          Append "#," to the string.

   c. Otherwise:
          Append its value followed by ','.

          Push its left child into the queue.
          Push its right child into the queue.

5. Return the serialized string.

Why use "#"?

A NULL marker represents a missing child.

Without NULL markers, different tree structures could
produce the same serialized sequence.

Example:

Original Tree:

             1
            / \
           2   3
              / \
             4   5

Serialized String:

    1,2,3,#,#,4,5,#,#,#,#,

Explanation:

- 1 is the root.
- 2 and 3 are its children.
- 2 has no children, so append #,#.
- 3 has children 4 and 5.
- 4 and 5 have no children, so append #,# for each.

PART 2: DESERIALIZATION
----------------------------------------------------

Function:
    TreeNode* deserialize(string data)

Idea:
Use the serialized string to reconstruct the tree
level by level using a queue.

Algorithm:

1. If the input string is empty, return NULL.

2. Create a stringstream from the input string.

3. Extract the first value using:

       getline(s, str, ',');

4. Convert it into an integer and create the root node.

5. Push the root into the queue.

6. While the queue is not empty:

   a. Extract the front node from the queue.

   b. Read the next value for its left child.

      If the value is "#":
          Set node->left = NULL.

      Otherwise:
          Create a new node.
          Assign it to node->left.
          Push the new node into the queue.

   c. Read the next value for its right child.

      If the value is "#":
          Set node->right = NULL.

      Otherwise:
          Create a new node.
          Assign it to node->right.
          Push the new node into the queue.

7. Return the reconstructed root.

EXAMPLE WALKTHROUGH
----------------------------------------------------

Serialized String:

    1,2,3,#,#,4,5,#,#,#,#,

Deserialization:

Step 1:
    Create root = 1
    Queue: [1]

Step 2:
    Extract 1.
    Left child = 2
    Right child = 3
    Queue: [2, 3]

Step 3:
    Extract 2.
    Left child = NULL
    Right child = NULL
    Queue: [3]

Step 4:
    Extract 3.
    Left child = 4
    Right child = 5
    Queue: [4, 5]

Step 5:
    Extract 4.
    Left child = NULL
    Right child = NULL
    Queue: [5]

Step 6:
    Extract 5.
    Left child = NULL
    Right child = NULL
    Queue: []

Reconstructed Tree:

             1
            / \
           2   3
              / \
             4   5

Verification:
----------------------------------------------------

Original Tree Level Order:
    1 2 3 # # 4 5 # # # #

Deserialized Tree Level Order:
    1 2 3 # # 4 5 # # # #

Both representations match, confirming that the tree
structure has been preserved.

TIME COMPLEXITY
----------------------------------------------------

Serialization:
O(N)

Every node and NULL child pointer is processed once.

Deserialization:
O(N)

Every non-NULL node is created once and processed once.

Overall:
O(N)

SPACE COMPLEXITY
----------------------------------------------------

Serialization:
O(N)

- Queue stores nodes during BFS.
- Serialized string stores node values and NULL markers.

Deserialization:
O(N)

- Queue stores nodes during reconstruction.
- New tree requires O(N) space.

N = Number of nodes in the binary tree.

KEY OBSERVATIONS
----------------------------------------------------

1. Level Order Traversal is used in both operations.

2. NULL markers are essential to preserve tree structure.

3. Serialization converts a tree into a string.

4. Deserialization reconstructs the tree using the same
   level order sequence.

5. The order of processing must remain consistent:
       Root -> Left -> Right

PATTERN
----------------------------------------------------

Binary Tree + BFS + Queue + String Manipulation
+ Tree Serialization and Reconstruction

SIMILAR CONCEPTS
----------------------------------------------------

1. Binary Tree Level Order Traversal
2. Construct Binary Tree from Traversals
3. Encode and Decode N-ary Tree
4. BFS Traversal
5. Tree Representation using Arrays
*/

#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if (root == NULL) {
            return "";
        }

        string s = "";
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* currNode = q.front();
            q.pop();

            if (currNode == NULL) {
                s.append("#,");
            }
            else {
                s.append(to_string(currNode->val) + ',');
                q.push(currNode->left);
                q.push(currNode->right);
            }
        }

        return s;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if (data.size() == 0) {
            return NULL;
        }

        stringstream s(data);
        string str;

        getline(s, str, ',');

        TreeNode* root = new TreeNode(stoi(str));

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            // Construct left child
            getline(s, str, ',');

            if (str == "#") {
                node->left = NULL;
            }
            else {
                TreeNode* leftNode = new TreeNode(stoi(str));
                node->left = leftNode;
                q.push(leftNode);
            }

            // Construct right child
            getline(s, str, ',');

            if (str == "#") {
                node->right = NULL;
            }
            else {
                TreeNode* rightNode = new TreeNode(stoi(str));
                node->right = rightNode;
                q.push(rightNode);
            }
        }

        return root;
    }
};

// Print level-order traversal
void printLevelOrder(TreeNode* root) {
    if (root == NULL) {
        return;
    }

    queue<TreeNode*> q;
    q.push(root);

    while (!q.empty()) {
        TreeNode* node = q.front();
        q.pop();

        if (node == NULL) {
            cout << "# ";
            continue;
        }

        cout << node->val << " ";

        q.push(node->left);
        q.push(node->right);
    }

    cout << endl;
}

int main() {

    // Creating original binary tree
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
    root->right->left = new TreeNode(4);
    root->right->right = new TreeNode(5);

    Codec ser, deser;

    // Serialization
    string encoded = ser.serialize(root);

    cout << "Serialized Tree: " << encoded << endl;

    // Deserialization
    TreeNode* ans = deser.deserialize(encoded);

    cout << "Original Tree (Level Order): ";
    printLevelOrder(root);

    cout << "Deserialized Tree (Level Order): ";
    printLevelOrder(ans);

    return 0;
}