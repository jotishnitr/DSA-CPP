/*
Practice Link:
GeeksforGeeks: https://www.geeksforgeeks.org/problems/preorder-traversal/1

Problem: Preorder Traversal of Binary Tree using Morris Traversal

Given the root of a binary tree, return its preorder traversal
without using recursion or an auxiliary stack.

Preorder Traversal:
    Root -> Left -> Right

Approach: Morris Preorder Traversal
----------------------------------------------------

Idea:
Morris Traversal performs preorder traversal using temporary
threads (links) instead of recursion or a stack.

It connects the rightmost node of the left subtree
(inorder predecessor) back to the current node.

The main difference from Morris Inorder Traversal is
when the current node is visited.

- Inorder: Visit the node when removing the thread.
- Preorder: Visit the node when creating the thread.

Algorithm:
----------------------------------------------------

1. Initialize:
       curr = root

2. While curr != nullptr:

   CASE 1: Current node has no left child.

       a. Visit the current node:
              ans.push_back(curr->data);

       b. Move to the right child:
              curr = curr->right;

   CASE 2: Current node has a left child.

       a. Find the inorder predecessor:

              prev = curr->left;

          Move to the rightmost node of the left subtree:

              while (prev->right && prev->right != curr)
                  prev = prev->right;

       b. If prev->right == nullptr:

          - Create a temporary thread:
                prev->right = curr;

          - Visit the current node:
                ans.push_back(curr->data);

          - Move to the left subtree:
                curr = curr->left;

       c. If prev->right == curr:

          - The left subtree has been processed.
          - Remove the temporary thread:
                prev->right = nullptr;

          - Move to the right subtree:
                curr = curr->right;

3. Continue until curr becomes nullptr.

4. Return the preorder traversal.

EXAMPLE WALKTHROUGH
----------------------------------------------------

Initial Tree:

             1
            / \
           2   3
          / \
         4   5

Expected Preorder:
    1 2 4 5 3

Step 1: curr = 1

- Left child exists.
- Inorder predecessor = 5.
- Create thread:
      5->right = 1
- Visit 1.
- Move to left child (2).

Output:
    1

Step 2: curr = 2

- Left child exists.
- Inorder predecessor = 4.
- Create thread:
      4->right = 2
- Visit 2.
- Move to left child (4).

Output:
    1 2

Step 3: curr = 4

- No left child.
- Visit 4.
- Move right using the temporary thread to 2.

Output:
    1 2 4

Step 4: curr = 2

- Find predecessor = 4.
- Its right pointer already points to 2.
- Remove the thread:
      4->right = nullptr
- Do not visit 2 again.
- Move to right child (5).

Step 5: curr = 5

- No left child.
- Visit 5.
- Move right using the temporary thread to 1.

Output:
    1 2 4 5

Step 6: curr = 1

- Find predecessor = 5.
- Its right pointer already points to 1.
- Remove the thread:
      5->right = nullptr
- Do not visit 1 again.
- Move to right child (3).

Step 7: curr = 3

- No left child.
- Visit 3.
- Move right to nullptr.

Final Output:
    1 2 4 5 3

KEY OBSERVATIONS
----------------------------------------------------

1. The inorder predecessor is the rightmost node in the
   current node's left subtree.

2. First encounter:
       Create the thread.
       Visit the current node.
       Move left.

3. Second encounter:
       Remove the thread.
       Do not visit the current node again.
       Move right.

4. If a node has no left child, visit it immediately
   and move right.

5. Every temporary thread is removed before traversal
   finishes, restoring the original tree structure.

DIFFERENCE: MORRIS INORDER VS PREORDER
----------------------------------------------------

Morris Inorder:
    Left -> Root -> Right

- Visit node when removing the temporary thread.
- If no left child, visit immediately.

Morris Preorder:
    Root -> Left -> Right

- Visit node when creating the temporary thread.
- If no left child, visit immediately.

TIME COMPLEXITY
----------------------------------------------------

O(N)

Each node is visited once, and each temporary thread
is created and removed at most once.

SPACE COMPLEXITY
----------------------------------------------------

O(1) auxiliary space.

- No recursion stack is used.
- No additional stack or data structure is required.

The output vector requires O(N) space, which is excluded
from auxiliary space complexity.

PATTERN
----------------------------------------------------

Binary Tree + Preorder Traversal + Morris Traversal
+ Threaded Binary Tree + Pointer Manipulation

SIMILAR CONCEPTS
----------------------------------------------------

1. Morris Inorder Traversal
2. Morris Postorder Traversal
3. Recursive Preorder Traversal
4. Iterative Preorder Traversal using Stack
5. Threaded Binary Trees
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
        left = nullptr;
        right = nullptr;
    }
};

class Solution {
public:
    vector<int> preOrder(Node* root) {
        vector<int> ans;
        Node* curr = root;

        while (curr != nullptr) {

            if (curr->left == nullptr) {
                ans.push_back(curr->data);
                curr = curr->right;
            }
            else {
                Node* prev = curr->left;

                while (prev->right && prev->right != curr) {
                    prev = prev->right;
                }

                if (prev->right == nullptr) {
                    prev->right = curr;

                    // Visit current node before moving left
                    ans.push_back(curr->data);

                    curr = curr->left;
                }
                else {
                    // Remove temporary thread
                    prev->right = nullptr;
                    curr = curr->right;
                }
            }
        }

        return ans;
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

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    Solution obj;

    vector<int> ans = obj.preOrder(root);

    cout << "Preorder Traversal: ";

    for (int x : ans) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}