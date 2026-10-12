/*
Practice Link:
GeeksforGeeks: https://www.geeksforgeeks.org/problems/the-celebrity-problem/1

Approach 1: Brute Force using knowMe and IKnow
----------------------------------------------------
1. Create two arrays:
   - IKnow[i] = number of people person i knows.
   - knowMe[i] = number of people who know person i.
2. Traverse the entire matrix.
3. For every mat[i][j] == 1:
   - Increment IKnow[i].
   - Increment knowMe[j].
4. A person is a celebrity if:
   - They know nobody: IKnow[i] == 0
   - Everybody else knows them: knowMe[i] == n - 1
5. Return the celebrity index.
6. If no such person exists, return -1.

Approach 2: Optimal - Two Pointer Elimination
----------------------------------------------------
1. Set:
   top = 0
   bottom = n - 1
2. Compare the two candidates while top < bottom.
3. If mat[top][bottom] == 1:
   - top knows bottom.
   - Therefore, top cannot be the celebrity.
   - Move top++.
4. Else if mat[bottom][top] == 1:
   - bottom knows top.
   - Therefore, bottom cannot be the celebrity.
   - Move bottom--.
5. Otherwise:
   - Neither person knows the other.
   - Neither can be a celebrity.
   - Move both pointers.
6. When the elimination ends, top is the only possible candidate.
7. Verify the candidate:
   - Candidate must know nobody.
   - Everybody else must know the candidate.
8. If verification fails, return -1.
9. Otherwise, return the candidate index.

Key Idea:
----------------------------------------------------
The elimination phase removes people who definitely cannot
be celebrities.

After elimination:
        top = Possible Celebrity
              ↓
        Verify the candidate
              ↓
        Celebrity / -1

Complexity:
----------------------------------------------------
Brute Force:
Time  : O(N²)
Space : O(N)

Optimal:
Time  : O(N)
Space : O(1)

The optimal approach performs O(N) elimination comparisons and
O(N) verification of the remaining candidate.
*/


#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    // Approach 1: Brute Force using knowMe and IKnow
    int celebrityBruteForce(vector<vector<int>>& mat) {

        int n = mat.size();

        vector<int> knowMe(n, 0);
        vector<int> IKnow(n, 0);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {

                if (mat[i][j] == 1) {
                    IKnow[i]++;
                    knowMe[j]++;
                }
            }
        }

        for (int i = 0; i < n; i++) {

            // Celebrity knows nobody
            // Everybody knows celebrity
            if (IKnow[i] == 0 && knowMe[i] == n - 1) {
                return i;
            }
        }

        return -1;
    }


    // Approach 2: Optimal - Two Pointer Elimination
    int celebrityOptimal(vector<vector<int>>& mat) {

        int n = mat.size();

        int top = 0;
        int bottom = n - 1;

        while (top < bottom) {

            if (mat[top][bottom] == 1) {
                top++;
            }
            else if (mat[bottom][top] == 1) {
                bottom--;
            }
            else {
                top++;
                bottom--;
            }
        }

        if (top > bottom) {
            return -1;
        }

        // Verify the remaining candidate
        for (int i = 0; i < n; i++) {

            if (i == top) {
                continue;
            }

            if (mat[top][i] == 1 || mat[i][top] == 0) {
                return -1;
            }
        }

        return top;
    }
};


int main() {

    Solution obj;

    vector<vector<int>> mat = {
        {0, 1, 0},
        {0, 0, 0},
        {0, 1, 0}
    };

    cout << "Brute Force: "
         << obj.celebrityBruteForce(mat) << endl;

    cout << "Optimal: "
         << obj.celebrityOptimal(mat) << endl;

    return 0;
}