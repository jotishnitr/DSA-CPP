/*
Practice Link:
GeeksforGeeks: https://www.geeksforgeeks.org/problems/inorder-traversal/1

Problem: Inorder Traversal of Binary Tree using Morris Traversal

Given the root of a binary tree, return its inorder traversal
without using recursion or an auxiliary stack.

Inorder Traversal:
    Left -> Root -> Right

Approach: Morris Inorder Traversal
----------------------------------------------------

Idea:
Morris Traversal performs inorder traversal using
temporary modifications to the tree's pointers.

Instead of using a stack or recursion, it creates
temporary threads (links) from the rightmost node of
the left subtree back to the current node.

These threads help return to the current node after
processing its left subtree.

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

          - Move to the left subtree:
                curr = curr->left;

          The current node will be visited later.

       c. If prev->right == curr:

          - The left subtree has been processed.
          - Remove the temporary thread:
                prev->right = nullptr;

          - Visit the current node:
                ans.push_back(curr->data);

          - Move to the right subtree:
                curr = curr->right;

3. Continue until curr becomes nullptr.

4. Return the inorder traversal.

EXAMPLE WALKTHROUGH
----------------------------------------------------

Initial Tree:

             1
            / \
           2   3
          / \
         4   5

Expected Inorder:
    4 2 5 1 3

Step 1: curr = 1

- Left child exists.
- Inorder predecessor = 5.
- Create thread:
      5->right = 1
- Move to left child (2).

Step 2: curr = 2

- Left child exists.
- Inorder predecessor = 4.
- Create thread:
      4->right = 2
- Move to left child (4).

Step 3: curr = 4

- No left child.
- Visit 4.
- Move right using the temporary thread to 2.

Output:
    4

Step 4: curr = 2

- Find predecessor = 4.
- Its right pointer already points to 2.
- Remove the thread:
      4->right = nullptr
- Visit 2.
- Move to right child (5).

Output:
    4 2

Step 5: curr = 5

- No left child.
- Visit 5.
- Move right using the temporary thread to 1.

Output:
    4 2 5

Step 6: curr = 1

- Find predecessor = 5.
- Its right pointer already points to 1.
- Remove the thread:
      5->right = nullptr
- Visit 1.
- Move to right child (3).

Output:
    4 2 5 1

Step 7: curr = 3

- No left child.
- Visit 3.
- Move right to nullptr.

Final Output:
    4 2 5 1 3

KEY OBSERVATIONS
----------------------------------------------------

1. The inorder predecessor is the rightmost node in the
   current node's left subtree.

2. A temporary thread connects the predecessor back to
   the current node.

3. First encounter:
       Create the thread and move left.

4. Second encounter:
       Remove the thread, visit the current node,
       and move right.

5. Every temporary modification is reversed before
   traversal finishes.

6. The original tree structure is restored.

WHY IS THIS BETTER THAN RECURSION OR STACK?
----------------------------------------------------

Recursive Inorder:
- Uses the function call stack.
- Auxiliary space: O(H).

Iterative Inorder using Stack:
- Explicitly maintains a stack.
- Auxiliary space: O(H).

Morris Inorder:
- Uses temporary pointer connections.
- No recursion or auxiliary stack.
- Auxiliary space: O(1).

TIME COMPLEXITY
----------------------------------------------------

O(N)

Although the algorithm contains nested loops, each
edge is traversed only a constant number of times.

Each node is visited once.

SPACE COMPLEXITY
----------------------------------------------------

O(1) auxiliary space.

No recursion stack or additional stack is used.

The output vector requires O(N) space, which is
excluded from auxiliary space complexity.

PATTERN
----------------------------------------------------

Binary Tree + Inorder Traversal + Threaded Binary Tree
+ Pointer Manipulation

SIMILAR CONCEPTS
----------------------------------------------------

1. Morris Preorder Traversal
2. Morris Postorder Traversal
3. Recursive Inorder Traversal
4. Iterative Inorder Traversal using Stack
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
        left = right = nullptr;
    }
};

class Solution {
public:
    vector<int> inOrder(Node* root) {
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
                    curr = curr->left;
                }
                else {
                    prev->right = nullptr;
                    ans.push_back(curr->data);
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

    vector<int> ans = obj.inOrder(root);

    cout << "Inorder Traversal: ";

    for (int x : ans) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}