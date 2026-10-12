/*
Practice Link:
LeetCode: https://leetcode.com/problems/number-of-students-unable-to-eat-lunch/

Problem: Number of Students Unable to Eat Lunch

Students prefer either a circular sandwich (0) or a square sandwich (1).
Students form a queue, and sandwiches form a stack. If a student
does not prefer the current sandwich, they move to the end of the queue.

Return the number of students unable to eat.

Approach 1: Frequency Map
----------------------------------------------------
1. Create a frequency map to count students preferring each sandwich.
2. Initialize remaining = total number of students.
3. Traverse the sandwiches in their given order.
4. If no remaining student prefers the current sandwich:
   - Return remaining because nobody can take that sandwich.
5. Otherwise:
   - Decrease the count of students preferring that sandwich.
   - Decrease remaining.
6. Return 0 if all students receive a sandwich.

Logic:
The order of students does not matter when determining whether
any student prefers the current sandwich. Only the number of
students preferring each type matters.

Approach 2: Queue Simulation
----------------------------------------------------
1. Continue while the students queue is not empty.
2. Check the first student and the top sandwich.
3. Count how many students do not prefer the current sandwich.
4. If every student dislikes it, stop the simulation.
5. If the first student prefers the sandwich:
   - Remove the student from the queue.
   - Remove the sandwich.
6. Otherwise:
   - Move the first student to the end of the queue.
7. Return the number of students remaining.

Example:
students   = [1, 1, 0, 0]
sandwiches = [0, 1, 0, 1]

Frequency Map:
- Two students prefer 0.
- Two students prefer 1.
- Sandwich 0 is taken by a student preferring 0.
- Sandwich 1 is taken by a student preferring 1.
- Sandwich 0 is taken by the remaining student preferring 0.
- The last student cannot take sandwich 1.

Output:
1

Key Observation:
If no remaining student prefers the sandwich currently on top,
the process cannot continue. All remaining students will be unable
to eat.

Time Complexity:
Frequency Map:
O(n)

Simulation:
O(n²) with the given vector implementation, because checking
preferences and erasing from the beginning of a vector can take O(n).

Space Complexity:
Frequency Map:
O(1) auxiliary space for the two sandwich types.

Simulation:
O(1) auxiliary space beyond the input vectors.

Pattern:
Queue Simulation + Frequency Counting
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    // Approach 1: Using Frequency Map
    int countStudentsMap(vector<int>& students, vector<int>& sandwiches) {

        unordered_map<int, int> count;

        for (int i = 0; i < students.size(); i++) {
            count[students[i]]++;
        }

        int remaining = students.size();

        for (int i = 0; i < sandwiches.size(); i++) {

            if (count[sandwiches[i]] == 0) {
                return remaining;
            }

            count[sandwiches[i]]--;
            remaining--;
        }

        return 0;
    }


    // Approach 2: Simulation
    int countStudentsSimulation(vector<int>& students, vector<int>& sandwiches) {

        while (!students.empty()) {

            int student = students[0];
            int sandwich = sandwiches[0];
            int count = 0;

            for (int i = 0; i < students.size(); i++) {
                if (students[i] != sandwich) {
                    count++;
                }
            }

            if (count == students.size()) {
                break;
            }

            if (student == sandwich) {
                students.erase(students.begin());
                sandwiches.erase(sandwiches.begin());
            }
            else {
                students.push_back(student);
                students.erase(students.begin());
            }
        }

        return students.size();
    }
};

int main() {

    Solution obj;

    vector<int> students1 = {1, 1, 0, 0};
    vector<int> sandwiches1 = {0, 1, 0, 1};

    vector<int> students2 = students1;
    vector<int> sandwiches2 = sandwiches1;

    cout << "Frequency Map Approach: "
         << obj.countStudentsMap(students1, sandwiches1) << endl;

    cout << "Simulation Approach: "
         << obj.countStudentsSimulation(students2, sandwiches2) << endl;

    return 0;
}