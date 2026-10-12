/*
Practice Problem:
LeetCode: https://leetcode.com/problems/asteroid-collision/

Problem: Asteroid Collision

Given an array of asteroids, positive values move to the right and
negative values move to the left. When two asteroids moving toward
each other collide, the smaller asteroid explodes. If both have the
same size, both explode.

Approaches:

1. Vector as Stack:
   - Use a vector to simulate a stack.
   - Positive asteroids are directly pushed.
   - For a negative asteroid, collisions can happen only with a
     positive asteroid at the top of the stack.
   - Keep removing smaller positive asteroids.
   - If the stack is empty or its top is negative, the current
     negative asteroid survives and is pushed.
   - If both asteroids have equal size, both are destroyed.

2. Stack:
   - Same collision logic as the vector approach.
   - Use the STL stack instead of vector.
   - Since stack gives elements in reverse order when extracting,
     store them in a vector and reverse the result at the end.

Collision Conditions:

For a negative asteroid x:

1. While:
   st.top() > 0 && st.top() < abs(x)
   -> Top asteroid is smaller, so it explodes.

2. If:
   st.empty() || st.top() < 0
   -> No collision is possible, so push x.

3. If:
   st.top() == abs(x)
   -> Both asteroids have equal size, so remove the top asteroid
      and do not push x.

4. If:
   st.top() > abs(x)
   -> Current negative asteroid explodes.
   -> No action is required.

Algorithm:

1. Traverse every asteroid from left to right.
2. If the asteroid is positive, push it into the stack.
3. If it is negative:
   - Compare it with positive asteroids at the top of the stack.
   - Remove smaller positive asteroids.
   - Handle equal-sized asteroids.
   - Push the negative asteroid only if it survives.
4. For the stack approach, extract all remaining elements and
   reverse them to obtain the original left-to-right order.

Example:

asteroids = [5, 10, -5]

5 -> push
10 -> push
-5 -> collide with 10

10 > 5, so -5 explodes.

Result:
[5, 10]

Key Observation:

A collision can occur only when a positive asteroid is on the left
and a negative asteroid is on the right:

positive -> <- negative

Other combinations cannot collide because they are moving in the
same direction or away from each other.

Time Complexity:
O(n) amortized

Each asteroid is pushed into the stack at most once and removed
at most once.

Space Complexity:
O(n)

The stack/vector can contain up to n asteroids.

Pattern:
Monotonic Stack / Stack Simulation
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    // Approach 1: Vector used as Stack
    vector<int> asteroidCollisionVector(vector<int>& asteroids) {

        vector<int> st;

        for (int i = 0; i < asteroids.size(); i++) {

            if (asteroids[i] > 0) {
                st.push_back(asteroids[i]);
            }
            else {

                while (!st.empty() &&
                       st.back() > 0 &&
                       st.back() < abs(asteroids[i])) {

                    st.pop_back();
                }

                if (st.empty() || st.back() < 0) {
                    st.push_back(asteroids[i]);
                }
                else if (st.back() == abs(asteroids[i])) {
                    st.pop_back();
                }
            }
        }

        return st;
    }


    // Approach 2: Stack
    vector<int> asteroidCollisionStack(vector<int>& asteroids) {

        stack<int> st;

        for (int i = 0; i < asteroids.size(); i++) {

            if (asteroids[i] > 0) {
                st.push(asteroids[i]);
            }
            else {

                while (!st.empty() &&
                       st.top() > 0 &&
                       st.top() < abs(asteroids[i])) {

                    st.pop();
                }

                if (st.empty() || st.top() < 0) {
                    st.push(asteroids[i]);
                }
                else if (st.top() == abs(asteroids[i])) {
                    st.pop();
                }
            }
        }

        vector<int> result;

        while (!st.empty()) {
            result.push_back(st.top());
            st.pop();
        }

        reverse(result.begin(), result.end());

        return result;
    }
};

int main() {

    Solution obj;

    vector<int> asteroids = {5, 10, -5};

    vector<int> result1 = obj.asteroidCollisionVector(asteroids);
    vector<int> result2 = obj.asteroidCollisionStack(asteroids);

    cout << "Vector Approach: ";
    for (int x : result1) {
        cout << x << " ";
    }

    cout << endl;

    cout << "Stack Approach: ";
    for (int x : result2) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}