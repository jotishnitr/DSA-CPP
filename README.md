<div align="center">

# 🚀 DSA in C++ — From Zero to Placement Ready

[![Language](https://img.shields.io/badge/Language-C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](https://cplusplus.com/)
[![Sheet](https://img.shields.io/badge/Sheet-Striver%20A2Z-orange?style=for-the-badge)](https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/)
[![College](https://img.shields.io/badge/College-NIT%20Rourkela-blue?style=for-the-badge)](https://www.nitrkl.ac.in/)
[![Problems Solved](https://img.shields.io/badge/Problems%20Solved-161-brightgreen?style=for-the-badge)](#)
[![Focus](https://img.shields.io/badge/Current%20Focus-Binary%20Search%20Trees-8A2BE2?style=for-the-badge)](#%EF%B8%8F-learning-roadmap)

<br/>

> _"First, solve the problem. Then, write the code."_ — John Johnson

**A documented DSA learning journey by a first-year CSE student at NIT Rourkela, targeting top product companies.**

[📚 Jump to Arrays](#-arrays) • [🔍 Jump to Binary Search](#-binary-search) • [🔤 Jump to Strings](#-strings) • [🔗 Jump to Linked List](#-linked-list) • [🧠 Jump to Recursion](#-recursion--backtracking) • [🧱 Jump to Stack & Queue](#-stack--queue) • [🌳 Jump to Binary Trees](#-binary-trees) • [🧠 Patterns Learned](#-patterns-mastered) • [🗺️ Roadmap](#%EF%B8%8F-learning-roadmap)

</div>

---

## 🎯 Goal

Build rock-solid DSA fundamentals following the **Striver A2Z Sheet** — solving every problem from brute force → better → optimal before moving to advanced topics.

**Target Companies:** Google · Microsoft · Amazon · Meta · Adobe · Flipkart

---

## 📊 Progress Tracker

| Topic                    | Status         | Problems Solved |
| ------------------------ | -------------- | --------------- |
| Arrays                   | ✅ Complete    | 33 / 33         |
| Binary Search            | ✅ Complete    | 30 / 30         |
| Strings                  | ✅ Complete    | 13 / 13         |
| Linked Lists             | ✅ Complete    | 22 / 22         |
| Recursion & Backtracking | 🔄 In Progress | 6 / 20          |
| Stack & Queue            | ✅ Complete    | 28 / 28         |
| Binary Trees             | ✅ Complete    | 29 / 29         |
| Binary Search Trees      | 🔄 In Progress | 0 / 20          |
| Graphs                   | ⏳ Upcoming    | 0               |
| Dynamic Programming      | ⏳ Upcoming    | 0               |

---

## 📁 Arrays

> **33 Problems** · Each file contains: Problem Statement · Brute Force · Better Approach · Optimal Solution · Time & Space Complexity Analysis

### 🟢 Easy

| #   | Problem                             | Solution                                                      | LeetCode                                                                       | GFG                                                                                | Difficulty | Key Pattern          |
| --- | ----------------------------------- | ------------------------------------------------------------- | ------------------------------------------------------------------------------ | ---------------------------------------------------------------------------------- | ---------- | -------------------- |
| 01  | Second Largest Element              | [📄 Code](arrays.cpp/second_largest_element.cpp)              | —                                                                              | [🔗 GFG](https://www.geeksforgeeks.org/problems/second-largest3735/1)              | Easy       | Single Pass Tracking |
| 02  | Check if Array is Sorted            | [📄 Code](arrays.cpp/checking_array_is_sorted.cpp)            | —                                                                              | [🔗 GFG](https://www.geeksforgeeks.org/problems/check-if-an-array-is-sorted0701/1) | Easy       | Linear Traversal     |
| 03  | Maximum Consecutive 1s              | [📄 Code](arrays.cpp/maximum_consecutive_1's.cpp)             | [🔗 LC 485](https://leetcode.com/problems/max-consecutive-ones/)               | —                                                                                  | Easy       | Counting             |
| 04  | Remove Duplicates from Sorted Array | [📄 Code](arrays.cpp/remove_duplicates_from_sorted_array.cpp) | [🔗 LC 26](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | —                                                                                  | Easy       | Two Pointers         |
| 05  | Move Zeroes to End                  | [📄 Code](arrays.cpp/move_zeros_to_end.cpp)                   | [🔗 LC 283](https://leetcode.com/problems/move-zeroes/)                        | —                                                                                  | Easy       | Two Pointers         |
| 06  | Missing Number in Array             | [📄 Code](arrays.cpp/missing_element.cpp)                     | [🔗 LC 268](https://leetcode.com/problems/missing-number/)                     | —                                                                                  | Easy       | XOR / Math           |
| 07  | Left Rotate Array by K Places       | [📄 Code](arrays.cpp/left_rotate_array_k.cpp)                 | [🔗 LC 189](https://leetcode.com/problems/rotate-array/)                       | —                                                                                  | Easy       | Reversal Algorithm   |
| 08  | Consecutive Three Odds              | [📄 Code](arrays.cpp/consecutive_three_odds.cpp)              | [🔗 LC 1550](https://leetcode.com/problems/three-consecutive-odds/)            | —                                                                                  | Easy       | Counting             |
| 09  | Best Time to Buy and Sell Stock     | [📄 Code](arrays.cpp/best_time_to_buy_and_sell_stocks.cpp)    | [🔗 LC 121](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)    | —                                                                                  | Easy       | Greedy               |
| 10  | Pascal's Triangle                   | [📄 Code](arrays.cpp/pascal_triangle.cpp)                     | [🔗 LC 118](https://leetcode.com/problems/pascals-triangle/)                   | —                                                                                  | Easy       | Math / Binomial      |

### 🟡 Medium

| #   | Problem                                  | Solution                                                              | LeetCode                                                                      | GFG                                                                                      | Difficulty | Key Pattern           |
| --- | ---------------------------------------- | --------------------------------------------------------------------- | ----------------------------------------------------------------------------- | ---------------------------------------------------------------------------------------- | ---------- | --------------------- |
| 11  | Union of Two Sorted Arrays               | [📄 Code](arrays.cpp/union_of_two_sorted_arrays.cpp)                  | —                                                                             | [🔗 GFG](https://www.geeksforgeeks.org/problems/union-of-two-sorted-arrays-1587115621/1) | Medium     | Two Pointers          |
| 12  | Longest Subarray with Sum = K            | [📄 Code](arrays.cpp/longest_subarray_sum_k_positive.cpp)             | —                                                                             | [🔗 GFG](https://www.geeksforgeeks.org/problems/longest-sub-array-with-sum-k0809/1)      | Medium     | Sliding Window        |
| 13  | Sort Array of 0s, 1s and 2s              | [📄 Code](arrays.cpp/sorting_array_012.cpp)                           | [🔗 LC 75](https://leetcode.com/problems/sort-colors/)                        | —                                                                                        | Medium     | Dutch National Flag   |
| 14  | Two Sum                                  | [📄 Code](arrays.cpp/two_sum.cpp)                                     | [🔗 LC 1](https://leetcode.com/problems/two-sum/)                             | —                                                                                        | Medium     | HashMap               |
| 15  | Majority Element (> n/2)                 | [📄 Code](arrays.cpp/majority_element.cpp)                            | [🔗 LC 169](https://leetcode.com/problems/majority-element/)                  | —                                                                                        | Medium     | Moore's Voting        |
| 16  | Maximum Subarray Sum                     | [📄 Code](arrays.cpp/maximum_subarray_sum.cpp)                        | [🔗 LC 53](https://leetcode.com/problems/maximum-subarray/)                   | —                                                                                        | Medium     | Kadane's Algorithm    |
| 17  | Rearrange Array by Sign                  | [📄 Code](arrays.cpp/rearrange_array_elements_by_sign.cpp)            | [🔗 LC 2149](https://leetcode.com/problems/rearrange-array-elements-by-sign/) | —                                                                                        | Medium     | Two Pointers          |
| 18  | Next Permutation                         | [📄 Code](arrays.cpp/next_permutation.cpp)                            | [🔗 LC 31](https://leetcode.com/problems/next-permutation/)                   | —                                                                                        | Medium     | Reversal / Index Jump |
| 19  | Leaders in Array                         | [📄 Code](arrays.cpp/leaders_in_array.cpp)                            | —                                                                             | [🔗 GFG](https://www.geeksforgeeks.org/problems/leaders-in-an-array-1587115620/1)        | Medium     | Reverse Traversal     |
| 20  | Longest Consecutive Sequence             | [📄 Code](arrays.cpp/consecutive_longest_sequence.cpp)                | [🔗 LC 128](https://leetcode.com/problems/longest-consecutive-sequence/)      | —                                                                                        | Medium     | HashSet               |
| 21  | Set Matrix Zeroes                        | [📄 Code](arrays.cpp/set_matrix_zeroes.cpp)                           | [🔗 LC 73](https://leetcode.com/problems/set-matrix-zeroes/)                  | —                                                                                        | Medium     | In-place Marking      |
| 22  | Rotate Matrix by 90°                     | [📄 Code](arrays.cpp/rotate_matrix_by_90degree.cpp)                   | [🔗 LC 48](https://leetcode.com/problems/rotate-image/)                       | —                                                                                        | Medium     | Transpose + Reverse   |
| 23  | Spiral Matrix                            | [📄 Code](arrays.cpp/spiral_matrix.cpp)                               | [🔗 LC 54](https://leetcode.com/problems/spiral-matrix/)                      | —                                                                                        | Medium     | Boundary Traversal    |
| 24  | Majority Element II (> n/3)              | [📄 Code](arrays.cpp/majority_element_II.cpp)                         | [🔗 LC 229](https://leetcode.com/problems/majority-element-ii/)               | —                                                                                        | Medium     | Boyer-Moore Voting    |
| 25  | Three Sum                                | [📄 Code](arrays.cpp/three_sum.cpp)                                   | [🔗 LC 15](https://leetcode.com/problems/3sum/)                               | —                                                                                        | Medium     | Sort + Two Pointers   |
| 26  | Merge Overlapping Intervals              | [📄 Code](arrays.cpp/merge_overlapping_subintervals.cpp)              | [🔗 LC 56](https://leetcode.com/problems/merge-intervals/)                    | —                                                                                        | Medium     | Greedy Merging        |
| 27  | Merge Two Sorted Arrays (No Extra Space) | [📄 Code](arrays.cpp/merge_two_sorted_arrays_without_extra_space.cpp) | [🔗 LC 88](https://leetcode.com/problems/merge-sorted-array/)                 | —                                                                                        | Medium     | Gap Method            |
| 28  | Maximum Product Subarray                 | [📄 Code](arrays.cpp/max_product_subarray.cpp)                        | [🔗 LC 152](https://leetcode.com/problems/maximum-product-subarray/)          | —                                                                                        | Medium     | Prefix + Suffix       |

### 🔴 Hard

| #   | Problem                           | Solution                                                  | LeetCode                                                                    | GFG                                                                                       | Difficulty | Key Pattern              |
| --- | --------------------------------- | --------------------------------------------------------- | --------------------------------------------------------------------------- | ----------------------------------------------------------------------------------------- | ---------- | ------------------------ |
| 29  | Four Sum                          | [📄 Code](arrays.cpp/four_sum.cpp)                        | [🔗 LC 18](https://leetcode.com/problems/4sum/)                             | —                                                                                         | Hard       | Sort + Two Pointers      |
| 30  | Find Missing and Repeating Number | [📄 Code](arrays.cpp/missing_and_repeating_number.cpp)    | —                                                                           | [🔗 GFG](https://www.geeksforgeeks.org/problems/find-the-repeating-and-the-missing4006/1) | Hard       | Math / Sum Formulas      |
| 31  | Count Inversions                  | [📄 Code](arrays.cpp/count_inversions.cpp)                | —                                                                           | [🔗 GFG](https://www.geeksforgeeks.org/problems/inversion-of-array-1587115620/1)          | Hard       | Merge Sort + Count       |
| 32  | Reverse Pairs                     | [📄 Code](arrays.cpp/reverse_pairs.cpp)                   | [🔗 LC 493](https://leetcode.com/problems/reverse-pairs/)                   | —                                                                                         | Hard       | Merge Sort + Count       |
| 33  | Find All Duplicates in an Array   | [📄 Code](arrays.cpp/find_all_duplicates_in_an_array.cpp) | [🔗 LC 442](https://leetcode.com/problems/find-all-duplicates-in-an-array/) | —                                                                                         | Medium     | Index Marking / Negation |

---

## 🔍 Binary Search

> **30 Problems** · Prerequisite: Sorted arrays, Two Pointers, O(log n) thinking

### 🟢 Easy

| #   | Problem                    | Solution                                                   | LeetCode                                                          | GFG                                                                                   | Difficulty | Key Pattern                            |
| --- | -------------------------- | ---------------------------------------------------------- | ----------------------------------------------------------------- | ------------------------------------------------------------------------------------- | ---------- | -------------------------------------- |
| 01  | Binary Search              | [📄 Code](binary_search.cpp/binary_search.cpp)             | [🔗 LC 704](https://leetcode.com/problems/binary-search/)         | —                                                                                     | Easy       | Binary Search                          |
| 02  | Lower Bound                | [📄 Code](binary_search.cpp/lower_bound.cpp)               | —                                                                 | [🔗 GFG](https://www.geeksforgeeks.org/problems/implement-lower-bound/1)              | Easy       | First True Binary Search               |
| 03  | Upper Bound                | [📄 Code](binary_search.cpp/upper_bound.cpp)               | —                                                                 | [🔗 GFG](https://www.geeksforgeeks.org/problems/implement-upper-bound/1)              | Easy       | First True Binary Search               |
| 04  | Search Insertion Position  | [📄 Code](binary_search.cpp/search_insertion_position.cpp) | [🔗 LC 35](https://leetcode.com/problems/search-insert-position/) | —                                                                                     | Easy       | First True Binary Search (Lower Bound) |
| 05  | Find Floor in Sorted Array | [📄 Code](binary_search.cpp/floor.cpp)                     | —                                                                 | [🔗 GFG](https://www.geeksforgeeks.org/problems/floor-in-a-sorted-array-1587115620/1) | Easy       | Last True Binary Search                |
| 06  | Find Ceil in Sorted Array  | [📄 Code](binary_search.cpp/ceil.cpp)                      | —                                                                 | [🔗 GFG](https://www.geeksforgeeks.org/problems/ceil-in-a-sorted-array/1)             | Easy       | First True Binary Search               |
| 07  | First Bad Version          | [📄 Code](binary_search.cpp/first_bad_version.cpp)         | [🔗 LC 278](https://leetcode.com/problems/first-bad-version/)     | —                                                                                     | Easy       | First True Binary Search               |

### 🟡 Medium

| #   | Problem                                      | Solution                                                                       | LeetCode                                                                                                       | GFG                                                                       | Difficulty | Key Pattern                                                               |
| --- | -------------------------------------------- | ------------------------------------------------------------------------------ | -------------------------------------------------------------------------------------------------------------- | ------------------------------------------------------------------------- | ---------- | ------------------------------------------------------------------------- |
| 08  | Find First and Last Occurence                | [📄 Code](binary_search.cpp/first_and_last_place_of_target.cpp)                | [🔗 LC 34](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/description/) | —                                                                         | Medium     | First True Binary Search /Last True Binary Search /Boundary Binary Search |
| 09  | Search in rotated sorted array-I             | [📄 Code](binary_search.cpp/search_in_rotated_sorted_array_1.cpp)              | [🔗 LC 33](https://leetcode.com/problems/search-in-rotated-sorted-array/description/)                          | —                                                                         | Medium     | Binary Search on Rotated Array                                            |
| 10  | Search in rotated sorted array-II            | [📄 Code](binary_search.cpp/search_in_rotated_sorted_array_2.cpp)              | [🔗 LC 81](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/)                                   | —                                                                         | Medium     | Binary Search on Rotated Array with Duplicates                            |
| 11  | Find minimum in Rotated Sorted Array         | [📄 Code](binary_search.cpp/minimum_in_rotated_sorted_array.cpp)               | [🔗 LC 153](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/)                               | —                                                                         | Medium     | Binary Search on Rotated Array                                            |
| 12  | Find out how many times the array is rotated | [📄 Code](binary_search.cpp/rotation_count_in_rotated_sorted_array.cpp)        | —                                                                                                              | [🔗 GFG](https://www.geeksforgeeks.org/problems/rotation4723/1)           | Medium     | Binary Search on Rotated Array                                            |
| 13  | Single element in a Sorted Array             | [📄 Code](binary_search.cpp/single_element_in_sorted_array.cpp)                | [🔗 LC 540](https://leetcode.com/problems/single-element-in-a-sorted-array/description/)                       | —                                                                         | Medium     | Binary Search on Index Parity                                             |
| 14  | Find peak element                            | [📄 Code](binary_search.cpp/peak_element_in_array.cpp)                         | [🔗 LC 162](https://leetcode.com/problems/find-peak-element/)                                                  | —                                                                         | Medium     | Binary Search on Peak / Local Maximum                                     |
| 15  | Find square root of a number                 | [📄 Code](binary_search.cpp/find_floor_square_root.cpp)                        | —                                                                                                              | [🔗 GFG](https://www.geeksforgeeks.org/problems/square-root/1)            | Medium     | Binary Search on Answer                                                   |
| 16  | Valid Perfect Square                         | [📄 Code](binary_search.cpp/valid_perfect_square.cpp)                          | [🔗 LC 367](https://leetcode.com/problems/valid-perfect-square/)                                               | —                                                                         | Medium     | Binary Search on Answer                                                   |
| 17  | Find Nth Root of a Number                    | [📄 Code](binary_search.cpp/find_nth_root_of_M.cpp)                            | —                                                                                                              | [🔗 GFG](https://www.geeksforgeeks.org/problems/find-nth-root-of-m5843/1) | Medium     | Binary Search on Answer                                                   |
| 18  | Koko Eating Bananas                          | [📄 Code](binary_search.cpp/koko_eating_bananas.cpp)                           | [🔗 LC 875](https://leetcode.com/problems/koko-eating-bananas/)                                                | —                                                                         | Medium     | Binary Search on Answer                                                   |
| 19  | Minimum Days to Make M Bouquets              | [📄 Code](binary_search.cpp/min_no_of_days_to_make_m_bouquets.cpp)             | [🔗 LC 1482](https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/)                         | —                                                                         | Medium     | Binary Search on Answer                                                   |
| 20  | Find Smallest Divisor Under Threshold        | [📄 Code](binary_search.cpp/smallest_divisor_under_threshold.cpp)              | [🔗 LC 1283](https://leetcode.com/problems/find-the-smallest-divisor-given-a-threshold/)                       | —                                                                         | Medium     | Binary Search on Answer                                                   |
| 21  | Capacity to Ship Packages Within D Days      | [📄 Code](binary_search.cpp/least_capacity_to_ship_packages_within_D_days.cpp) | [🔗 LC 1011](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/)                           | —                                                                         | Medium     | Binary Search on Answer                                                   |
| 22  | Kth Missing Positive Number                  | [📄 Code](binary_search.cpp/Kth_missing_positive_number.cpp)                   | [🔗 LC 1539](https://leetcode.com/problems/kth-missing-positive-number/)                                       | —                                                                         | Medium     | Binary Search on Answer                                                   |
| 23  | Finding Row with Maximum Ones                | [📄 Code](binary_search.cpp/finding_row_with_maximum_ones.cpp)                 | —                                                                                                              | [🔗 GFG](https://www.geeksforgeeks.org/problems/row-with-max-1s0023/1)    | Medium     | Binary Search per Row                                                     |
| 24  | Search in 2D Matrix                          | [📄 Code](binary_search.cpp/search_in_2D_matrix.cpp)                           | [🔗 LC 74](https://leetcode.com/problems/search-a-2d-matrix/)                                                  | —                                                                         | Medium     | Flatten + Binary Search                                                   |
| 25  | Search in 2D Matrix II                       | [📄 Code](binary_search.cpp/search_in_2D_matrix_II.cpp)                        | [🔗 LC 240](https://leetcode.com/problems/search-a-2d-matrix-ii/)                                              | —                                                                         | Medium     | Staircase Search                                                          |
| 26  | Peak Element in 2D Matrix                    | [📄 Code](binary_search.cpp/find_peak_element_II.cpp)                          | [🔗 LC 1901](https://leetcode.com/problems/find-a-peak-element-ii/)                                            | —                                                                         | Medium     | Binary Search on Columns                                                  |

### 🔴 Hard

| #   | Problem                          | Solution                                                            | LeetCode                                                                      | GFG                                                                                       | Difficulty | Key Pattern             |
| --- | -------------------------------- | ------------------------------------------------------------------- | ----------------------------------------------------------------------------- | ----------------------------------------------------------------------------------------- | ---------- | ----------------------- |
| 27  | Median in Row-Wise Sorted Matrix | [📄 Code](binary_search.cpp/median_in_matrix.cpp)                   | —                                                                             | [🔗 GFG](https://www.geeksforgeeks.org/problems/median-in-a-row-wise-sorted-matrix1527/1) | Hard       | Binary Search on Answer |
| 28  | Magnetic Force Between Two Balls | [📄 Code](binary_search.cpp/magnetic_force_between_two_balls.cpp)   | [🔗 LC 1552](https://leetcode.com/problems/magnetic-force-between-two-balls/) | —                                                                                         | Hard       | Binary Search on Answer |
| 29  | Split Array Largest Sum          | [📄 Code](binary_search.cpp/split_array_largest_sum.cpp)            | [🔗 LC 410](https://leetcode.com/problems/split-array-largest-sum/)           | —                                                                                         | Hard       | Binary Search on Answer |
| 30  | Find the Duplicate Number        | [📄 Code](binary_search.cpp/find_the_duplicate_number_in_array.cpp) | [🔗 LC 287](https://leetcode.com/problems/find-the-duplicate-number/)         | —                                                                                         | Hard       | Binary Search on Answer |

_More problems being added regularly..._

---

## 🔤 Strings

> **13 Problems** · Each file contains: Problem Statement · Brute Force · Better Approach · Optimal Solution · Time & Space Complexity Analysis

### 🟢 Easy

| #   | Problem                      | Solution                                                | LeetCode                                                                  | GFG | Difficulty | Key Pattern                |
| --- | ---------------------------- | ------------------------------------------------------- | ------------------------------------------------------------------------- | --- | ---------- | -------------------------- |
| 01  | Largest Odd Number in String | [📄 Code](strings.cpp/largest_odd_number_in_string.cpp) | [🔗 LC 1903](https://leetcode.com/problems/largest-odd-number-in-string/) | —   | Easy       | Greedy / Right Traversal   |
| 02  | Longest Common Prefix        | [📄 Code](strings.cpp/longest_common_prefix.cpp)        | [🔗 LC 14](https://leetcode.com/problems/longest-common-prefix/)          | —   | Easy       | Vertical Scanning          |
| 03  | Valid Anagram                | [📄 Code](strings.cpp/valid_anagram.cpp)                | [🔗 LC 242](https://leetcode.com/problems/valid-anagram/)                 | —   | Easy       | Frequency Count            |
| 04  | Rotate String                | [📄 Code](strings.cpp/rotate_string.cpp)                | [🔗 LC 796](https://leetcode.com/problems/rotate-string/)                 | —   | Easy       | String Concatenation / KMP |
| 05  | Isomorphic Strings           | [📄 Code](strings.cpp/isomorphic_strings.cpp)           | [🔗 LC 205](https://leetcode.com/problems/isomorphic-strings/)            | —   | Easy       | Character Mapping          |
| 06  | Roman to Integer             | [📄 Code](strings.cpp/roman_to_integer.cpp)             | [🔗 LC 13](https://leetcode.com/problems/roman-to-integer/)               | —   | Easy       | Greedy / Hash Map          |
| 07  | String to Integer (atoi)     | [📄 Code](strings.cpp/string_to_integer.cpp)            | [🔗 LC 8](https://leetcode.com/problems/string-to-integer-atoi/)          | —   | Easy       | String Parsing             |

### 🟡 Medium

| #   | Problem                              | Solution                                                        | LeetCode                                                                              | GFG                                                                               | Difficulty | Key Pattern                     |
| --- | ------------------------------------ | --------------------------------------------------------------- | ------------------------------------------------------------------------------------- | --------------------------------------------------------------------------------- | ---------- | ------------------------------- |
| 08  | Reverse Words in a String            | [📄 Code](strings.cpp/reverse_words_in_a_string.cpp)            | [🔗 LC 151](https://leetcode.com/problems/reverse-words-in-a-string/)                 | —                                                                                 | Medium     | Two Pointer / Stack             |
| 09  | Maximum Nesting Depth of Parentheses | [📄 Code](strings.cpp/maximum_nesting_depth_of_parenthesis.cpp) | [🔗 LC 1614](https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/) | —                                                                                 | Medium     | Stack / Counter                 |
| 10  | Remove Outermost Parentheses         | [📄 Code](strings.cpp/remove_outermost_parentheses.cpp)         | [🔗 LC 1021](https://leetcode.com/problems/remove-outermost-parentheses/)             | —                                                                                 | Medium     | Stack / Counter                 |
| 11  | Sum of Beauty of All Substrings      | [📄 Code](strings.cpp/sum_of_beauty_of_all_substrings.cpp)      | [🔗 LC 1781](https://leetcode.com/problems/sum-of-beauty-of-all-substrings/)          | —                                                                                 | Medium     | Frequency Count                 |
| 12  | Count Number of Substrings           | [📄 Code](strings.cpp/count_no_of_substrings.cpp)               | —                                                                                     | [🔗 GFG](https://www.geeksforgeeks.org/problems/count-number-of-substrings4528/1) | Medium     | Sliding Window (AtMost K trick) |

### 🔴 Hard

| #   | Problem                       | Solution                                                | LeetCode                                                                | GFG | Difficulty | Key Pattern               |
| --- | ----------------------------- | ------------------------------------------------------- | ----------------------------------------------------------------------- | --- | ---------- | ------------------------- |
| 13  | Longest Palindromic Substring | [📄 Code](strings.cpp/longest_palindrome_substring.cpp) | [🔗 LC 5](https://leetcode.com/problems/longest-palindromic-substring/) | —   | Hard       | Expand Around Center / DP |

_More problems being added regularly..._

---

## 🔗 Linked List

> **22 Problems** · Each file contains: Problem Statement · Brute Force · Better Approach · Optimal Solution · Time & Space Complexity Analysis

### 🟢 Easy

| #   | Problem                                     | Solution                                                | LeetCode                                                                      | GFG                                                                                                   | Difficulty | Key Pattern                               |
| --- | ------------------------------------------- | ------------------------------------------------------- | ----------------------------------------------------------------------------- | ----------------------------------------------------------------------------------------------------- | ---------- | ----------------------------------------- |
| 01  | Reverse Linked List                         | [📄 Code](Linked_List.cpp/reverse_a_LL.cpp)             | [🔗 LC 206](https://leetcode.com/problems/reverse-linked-list/)               | [🔗 GFG](https://www.geeksforgeeks.org/problems/reverse-a-linked-list/1)                              | Easy       | Pointer Manipulation / Recursion          |
| 02  | Middle of the Linked List                   | [📄 Code](Linked_List.cpp/middle_of_LL.cpp)             | [🔗 LC 876](https://leetcode.com/problems/middle-of-the-linked-list/)         | [🔗 GFG](https://www.geeksforgeeks.org/problems/finding-middle-element-in-a-linked-list/1)            | Easy       | Slow & Fast Pointer                       |
| 03  | Linked List Cycle                           | [📄 Code](Linked_List.cpp/find_a_loop_in_LL.cpp)        | [🔗 LC 141](https://leetcode.com/problems/linked-list-cycle/)                 | [🔗 GFG](https://www.geeksforgeeks.org/problems/detect-loop-in-linked-list/1)                         | Easy       | Floyd's Cycle Detection                   |
| 04  | Delete Head, Tail & Given Node — Singly LL  | [📄 Code](Linked_List.cpp/deletion_in_LL.cpp)           | —                                                                             | [🔗 GFG](https://www.geeksforgeeks.org/problems/delete-a-node-in-single-linked-list/1)                | Easy       | Pointer Manipulation                      |
| 05  | Delete Head, Tail & Given Node — Doubly LL  | [📄 Code](Linked_List.cpp/deletion_in_DLL.cpp)          | —                                                                             | [🔗 GFG](https://www.geeksforgeeks.org/problems/delete-node-in-doubly-linked-list/1)                  | Easy       | Doubly Linked List + Pointer Manipulation |
| 06  | Reverse a Doubly Linked List                | [📄 Code](Linked_List.cpp/reverse_a_DLL.cpp)            | —                                                                             | [🔗 GFG](https://www.geeksforgeeks.org/problems/reverse-a-doubly-linked-list/1)                       | Easy       | Pointer Manipulation                      |
| 07  | Remove Duplicates from a Sorted Linked List | [📄 Code](Linked_List.cpp/remove_duplicates_in_LL.cpp)  | [🔗 LC 83](https://leetcode.com/problems/remove-duplicates-from-sorted-list/) | [🔗 GFG](https://www.geeksforgeeks.org/problems/remove-duplicates-from-a-sorted-linked-list/1)        | Easy       | Traversal + Pointer Manipulation          |
| 08  | Remove Duplicates from a Sorted Doubly LL   | [📄 Code](Linked_List.cpp/remove_duplicates_in_DLL.cpp) | —                                                                             | [🔗 GFG](https://www.geeksforgeeks.org/problems/remove-duplicates-from-a-sorted-doubly-linked-list/1) | Easy       | Doubly Linked List + Pointer Manipulation |
| 09  | Palindrome Linked List                      | [📄 Code](Linked_List.cpp/palindrome_LL.cpp)            | [🔗 LC 234](https://leetcode.com/problems/palindrome-linked-list/)            | [🔗 GFG](https://www.geeksforgeeks.org/problems/check-if-linked-list-is-pallindrome/1)                | Easy       | Slow & Fast Pointer + Reverse LL          |
| 10  | Intersection of Two Linked Lists            | [📄 Code](Linked_List.cpp/intersection_of_two_LL's.cpp) | [🔗 LC 160](https://leetcode.com/problems/intersection-of-two-linked-lists/)  | [🔗 GFG](https://www.geeksforgeeks.org/problems/intersection-point-in-y-shapped-linked-lists/1)       | Easy       | Hashing / Two Pointer Switching           |

### 🟡 Medium

| #   | Problem                                      | Solution                                                    | LeetCode                                                                             | GFG                                                                                                      | Difficulty | Key Pattern                               |
| --- | -------------------------------------------- | ----------------------------------------------------------- | ------------------------------------------------------------------------------------ | -------------------------------------------------------------------------------------------------------- | ---------- | ----------------------------------------- |
| 11  | Delete the Middle Node of a Linked List      | [📄 Code](Linked_List.cpp/remove_middle_node_from_LL.cpp)   | [🔗 LC 2095](https://leetcode.com/problems/delete-the-middle-node-of-a-linked-list/) | [🔗 GFG](https://www.geeksforgeeks.org/problems/delete-middle-of-linked-list/1)                          | Medium     | Slow & Fast Pointer                       |
| 12  | Remove Nth Node From End of List             | [📄 Code](Linked_List.cpp/remove_nth_node_from_LL.cpp)      | [🔗 LC 19](https://leetcode.com/problems/remove-nth-node-from-end-of-list/)          | [🔗 GFG](https://www.geeksforgeeks.org/problems/delete-nth-node-from-end-of-linked-list/1)               | Medium     | Two Pointer (Fast & Slow)                 |
| 13  | Add 1 to a Number Represented as Linked List | [📄 Code](Linked_List.cpp/add_1_to_a_LL.cpp)                | —                                                                                    | [🔗 GFG](https://www.geeksforgeeks.org/problems/add-1-to-a-number-represented-as-linked-list/1)          | Medium     | Reverse LL + Recursion                    |
| 14  | Add Two Numbers                              | [📄 Code](Linked_List.cpp/add_two_numbers_in_LL.cpp)        | [🔗 LC 2](https://leetcode.com/problems/add-two-numbers/)                            | —                                                                                                        | Medium     | Simulation + Carry Handling + Dummy Node  |
| 15  | Sort a Linked List of 0s, 1s and 2s          | [📄 Code](Linked_List.cpp/sort_a_0's_1's_2's_LL.cpp)        | —                                                                                    | [🔗 GFG](https://www.geeksforgeeks.org/problems/given-a-linked-list-of-0s-1s-and-2s-sort-it/1)           | Medium     | Counting / Three Separate Lists           |
| 16  | Rotate List                                  | [📄 Code](Linked_List.cpp/rotate_a_LL.cpp)                  | [🔗 LC 61](https://leetcode.com/problems/rotate-list/)                               | —                                                                                                        | Medium     | Circular LL + Pointer Manipulation        |
| 17  | Delete All Occurrences of a Value in a DLL   | [📄 Code](Linked_List.cpp/delete_all_occurences_in_DLL.cpp) | —                                                                                    | [🔗 GFG](https://www.geeksforgeeks.org/problems/delete-all-occurrences-of-a-key-in-doubly-linked-list/1) | Medium     | Doubly Linked List + Pointer Manipulation |
| 18  | Find Pairs with Given Sum in a DLL           | [📄 Code](Linked_List.cpp/pair_sum_in_DLL.cpp)              | —                                                                                    | [🔗 GFG](https://www.geeksforgeeks.org/problems/find-pairs-with-given-sum-in-doubly-linked-list/1)       | Medium     | Two Pointer (Left & Right)                |
| 19  | Sort List                                    | [📄 Code](Linked_List.cpp/sort_a_LL.cpp)                    | [🔗 LC 148](https://leetcode.com/problems/sort-list/)                                | [🔗 GFG](https://www.geeksforgeeks.org/problems/sort-a-linked-list/1)                                    | Medium     | Merge Sort on Linked List                 |

### 🔴 Hard

| #   | Problem                       | Solution                                                      | LeetCode                                                                  | GFG                                                                         | Difficulty | Key Pattern                           |
| --- | ----------------------------- | ------------------------------------------------------------- | ------------------------------------------------------------------------- | --------------------------------------------------------------------------- | ---------- | ------------------------------------- |
| 20  | Flattening a Linked List      | [📄 Code](Linked_List.cpp/flatten_a_LL.cpp)                   | —                                                                         | [🔗 GFG](https://www.geeksforgeeks.org/problems/flattening-a-linked-list/0) | Hard       | Merge Two Sorted Lists (Recursion)    |
| 21  | Reverse Nodes in K-Group      | [📄 Code](Linked_List.cpp/reverse_nodes_in_k_group_in_LL.cpp) | [🔗 LC 25](https://leetcode.com/problems/reverse-nodes-in-k-group/)       | —                                                                           | Hard       | Group Reversal + Pointer Manipulation |
| 22  | Copy List with Random Pointer | [📄 Code](Linked_List.cpp/copy_list_with_random_pointer.cpp)  | [🔗 LC 138](https://leetcode.com/problems/copy-list-with-random-pointer/) | —                                                                           | Hard       | HashMap / Interweaving Nodes          |

_More problems being added regularly..._

---

## 🧠 Recursion & Backtracking

> **20 Problems** · Building intuition for recursion, divide-and-conquer, and combinatorial generation

| #   | Problem                               | Solution                                                          | LeetCode                                                        | GFG | Difficulty | Key Pattern                            |
| --- | ------------------------------------- | ----------------------------------------------------------------- | --------------------------------------------------------------- | --- | ---------- | -------------------------------------- |
| 01  | Binary Strings Without Consecutive 1s | [📄 Code](Recursion/binary_strings_without_consecutive_1%27s.cpp) | —                                                               | —   | Medium     | DP / State Transition                  |
| 02  | Count Good Numbers                    | [📄 Code](Recursion/count_good_numbers.cpp)                       | [🔗 LC 1922](https://leetcode.com/problems/count-good-numbers/) | —   | Medium     | Fast Exponentiation + Modular Math     |
| 03  | Generate Parentheses                  | [📄 Code](Recursion/generate_parenthesis.cpp)                     | [🔗 LC 22](https://leetcode.com/problems/generate-parentheses/) | —   | Medium     | Backtracking                           |
| 04  | Power                                 | [📄 Code](Recursion/power.cpp)                                    | [🔗 LC 50](https://leetcode.com/problems/powx-n/)               | —   | Medium     | Fast Exponentiation                    |
| 05  | Reverse Stack                         | [📄 Code](Recursion/reverse_stack.cpp)                            | —                                                               | —   | Medium     | Recursion + Temporary Stack            |
| 06  | Sort Stack                            | [📄 Code](Recursion/sort_stack.cpp)                               | —                                                               | —   | Medium     | Recursion + Insert at Correct Position |

---

## 🧱 Stack & Queue

> **28 Problems** · Stack/queue implementations, monotonic stacks, expressions, and design problems

| #   | Problem                                   | Solution                                                                       | LeetCode                                                                                  | GFG                                                                                               | Difficulty | Key Pattern                         |
| --- | ----------------------------------------- | ------------------------------------------------------------------------------ | ----------------------------------------------------------------------------------------- | ------------------------------------------------------------------------------------------------- | ---------- | ----------------------------------- |
| 01  | Valid Parentheses                         | [📄 Code](stack%20%26%20queue/valid_parenthesis.cpp)                           | [🔗 LC 20](https://leetcode.com/problems/valid-parentheses/)                             | —                                                                                                 | Easy       | Stack Matching                      |
| 02  | Implementation of Stack using Array       | [📄 Code](stack%20%26%20queue/implementation_of_stack_using_array.cpp)         | [🔗 LC 1381](https://leetcode.com/problems/design-a-stack-with-increment-operation/)    | —                                                                                                 | Easy       | Array-based Stack                   |
| 03  | Implementation of Queue using Linked List | [📄 Code](stack%20%26%20queue/implementation_of_queue_using_linkedList.cpp)    | —                                                                                         | [🔗 GFG](https://www.geeksforgeeks.org/queue-linked-list-implementation/)                        | Easy       | Linked Queue                        |
| 04  | Design Circular Queue                     | [📄 Code](stack%20%26%20queue/design_circular_queue.cpp)                       | [🔗 LC 622](https://leetcode.com/problems/design-circular-queue/)                         | —                                                                                                 | Medium     | Circular Buffer                     |
| 05  | Implementation of Stack using Linked List | [📄 Code](stack%20%26%20queue/implementation_of_stack_using_linkedList.cpp)    | —                                                                                         | [🔗 GFG](https://www.geeksforgeeks.org/stack-data-structure-introduction-program/)               | Medium     | Linked Stack                        |
| 06  | Implementation of Stack using Queue       | [📄 Code](stack%20%26%20queue/implementation_of_stack_using_queue.cpp)         | [🔗 LC 225](https://leetcode.com/problems/implement-stack-using-queues/)                 | —                                                                                                 | Easy       | Queue Simulation                    |
| 07  | Implementation of Queue using Stack       | [📄 Code](stack%20%26%20queue/implementation_of_queue_using_stack.cpp)         | [🔗 LC 232](https://leetcode.com/problems/implement-queue-using-stacks/)                 | —                                                                                                 | Easy       | Stack Simulation                    |
| 08  | Infix to Postfix Conversion               | [📄 Code](stack%20%26%20queue/infix_to_postfix_convertion.cpp)                 | —                                                                                         | [🔗 GFG](https://www.geeksforgeeks.org/problems/infix-to-postfix/1)                              | Medium     | Operator Precedence + Stack         |
| 09  | Infix to Prefix Conversion                | [📄 Code](stack%20%26%20queue/infix_to_prefix_convertion.cpp)                  | —                                                                                         | [🔗 GFG](https://www.geeksforgeeks.org/problems/infix-to-prefix-conversion/1)                    | Medium     | Operator Precedence + Reverse Scan  |
| 10  | Postfix to Infix Conversion               | [📄 Code](stack%20%26%20queue/postfix_to_infix.cpp)                            | —                                                                                         | [🔗 GFG](https://www.geeksforgeeks.org/problems/postfix-to-infix-conversion/1)                  | Medium     | Expression Stack                    |
| 11  | Postfix to Prefix Conversion               | [📄 Code](stack%20%26%20queue/postfix_to_prefix.cpp)                           | —                                                                                         | [🔗 GFG](https://www.geeksforgeeks.org/problems/postfix-to-prefix-conversion/1)                 | Medium     | Expression Stack                    |
| 12  | Prefix to Infix Conversion                 | [📄 Code](stack%20%26%20queue/prefix_to_infix.cpp)                             | —                                                                                         | [🔗 GFG](https://www.geeksforgeeks.org/problems/prefix-to-infix-conversion/1)                   | Medium     | Reverse Expression Stack            |
| 13  | Prefix to Postfix Conversion               | [📄 Code](stack%20%26%20queue/prefix_to_postfix.cpp)                           | —                                                                                         | [🔗 GFG](https://www.geeksforgeeks.org/problems/prefix-to-postfix-conversion/1)                 | Medium     | Reverse Expression Stack            |
| 14  | Min Stack                                 | [📄 Code](stack%20%26%20queue/min_stack.cpp)                                   | [🔗 LC 155](https://leetcode.com/problems/min-stack/)                                   | —                                                                                                 | Medium     | Auxiliary Minimum Stack             |
| 15  | LRU Cache                                 | [📄 Code](stack%20%26%20queue/lru_cache.cpp)                                   | [🔗 LC 146](https://leetcode.com/problems/lru-cache/)                                   | —                                                                                                 | Medium     | Doubly Linked List + HashMap        |
| 16  | LFU Cache                                 | [📄 Code](stack%20%26%20queue/lfu_cache.cpp)                                   | [🔗 LC 460](https://leetcode.com/problems/lfu-cache/)                                   | —                                                                                                 | Hard       | Frequency Buckets + HashMap         |
| 17  | Asteroid Collision                        | [📄 Code](stack%20%26%20queue/asteroid_collision.cpp)                          | [🔗 LC 735](https://leetcode.com/problems/asteroid-collision/)                           | —                                                                                                 | Medium     | Stack Simulation                    |
| 18  | Next Greater Element I                    | [📄 Code](stack%20%26%20queue/next_greater_element_I.cpp)                     | [🔗 LC 496](https://leetcode.com/problems/next-greater-element-i/)                       | —                                                                                                 | Easy       | Monotonic Stack                     |
| 19  | Next Greater Element II                   | [📄 Code](stack%20%26%20queue/next_greater_element_II.cpp)                    | [🔗 LC 503](https://leetcode.com/problems/next-greater-element-ii/)                      | —                                                                                                 | Medium     | Circular Monotonic Stack            |
| 20  | Online Stock Span                         | [📄 Code](stack%20%26%20queue/online_stock_span.cpp)                           | [🔗 LC 901](https://leetcode.com/problems/online-stock-span/)                           | —                                                                                                 | Medium     | Monotonic Decreasing Stack          |
| 21  | Largest Rectangle in Histogram            | [📄 Code](stack%20%26%20queue/largest_rectangle_in_histogram.cpp)              | [🔗 LC 84](https://leetcode.com/problems/largest-rectangle-in-histogram/)                | —                                                                                                 | Hard       | Monotonic Stack                     |
| 22  | Maximal Rectangle                         | [📄 Code](stack%20%26%20queue/maximal_rectangle.cpp)                           | [🔗 LC 85](https://leetcode.com/problems/maximal-rectangle/)                            | —                                                                                                 | Hard       | Histogram + Monotonic Stack         |
| 23  | Sliding Window Maximum                    | [📄 Code](stack%20%26%20queue/sliding_window_maximum.cpp)                      | [🔗 LC 239](https://leetcode.com/problems/sliding-window-maximum/)                      | —                                                                                                 | Hard       | Deque / Monotonic Queue             |
| 24  | Remove K Digits                           | [📄 Code](stack%20%26%20queue/remove_k_digits.cpp)                             | [🔗 LC 402](https://leetcode.com/problems/remove-k-digits/)                             | —                                                                                                 | Medium     | Monotonic Stack                     |
| 25  | Sum of Subarray Minimums                  | [📄 Code](stack%20%26%20queue/sum_of_subarray_minimums.cpp)                    | [🔗 LC 907](https://leetcode.com/problems/sum-of-subarray-minimums/)                    | —                                                                                                 | Hard       | Monotonic Stack + Contributions     |
| 26  | Sum of Subarray Ranges                    | [📄 Code](stack%20%26%20queue/sum_of_subarray_ranges.cpp)                      | [🔗 LC 2104](https://leetcode.com/problems/sum-of-subarray-ranges/)                     | —                                                                                                 | Medium     | Monotonic Stack + Min/Max           |
| 27  | Students Unable to Eat Lunch              | [📄 Code](stack%20%26%20queue/students_unable_to_eat_lunch.cpp)                | [🔗 LC 1700](https://leetcode.com/problems/number-of-students-unable-to-eat-lunch/)     | —                                                                                                 | Easy       | Queue + Counting                    |
| 28  | Celebrity Problem                         | [📄 Code](stack%20%26%20queue/celebrity_problem.cpp)                           | —                                                                                         | [🔗 GFG](https://www.geeksforgeeks.org/problems/the-celebrity-problem/1)                         | Medium     | Stack / Two-Pointer Elimination     |

---

## 🌳 Binary Trees

> **29 Problems** · Traversals, views, construction, height/depth, and Morris traversal

| #   | Problem                                      | Solution                                                                    | LeetCode                                                                                              | GFG                                                                                               | Difficulty | Key Pattern                             |
| --- | -------------------------------------------- | --------------------------------------------------------------------------- | ----------------------------------------------------------------------------------------------------- | ------------------------------------------------------------------------------------------------- | ---------- | --------------------------------------- |
| 01  | Preorder Traversal                           | [📄 Code](binary_trees/preorder_traversal.cpp)                              | [🔗 LC 144](https://leetcode.com/problems/binary-tree-preorder-traversal/)                            | —                                                                                                 | Easy       | Recursive / Iterative DFS               |
| 02  | Inorder Traversal                            | [📄 Code](binary_trees/inorder_traversal.cpp)                               | [🔗 LC 94](https://leetcode.com/problems/binary-tree-inorder-traversal/)                              | —                                                                                                 | Easy       | Recursive / Stack DFS                   |
| 03  | Postorder Traversal                          | [📄 Code](binary_trees/postorder_traversal.cpp)                             | [🔗 LC 145](https://leetcode.com/problems/binary-tree-postorder-traversal/)                           | —                                                                                                 | Easy       | Recursive / Stack DFS                   |
| 04  | Preorder + Inorder + Postorder in One Pass  | [📄 Code](binary_trees/preorder_inorder_postorder_in_one_traversal.cpp)     | —                                                                                                     | —                                                                                                 | Medium     | Iterative Multi-Traversal               |
| 05  | Level Order Traversal                        | [📄 Code](binary_trees/level_order_traversal.cpp)                           | [🔗 LC 102](https://leetcode.com/problems/binary-tree-level-order-traversal/)                         | —                                                                                                 | Medium     | BFS / Queue                             |
| 06  | Zigzag Level Order Traversal                 | [📄 Code](binary_trees/zig_zag.cpp)                                         | [🔗 LC 103](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/)                  | —                                                                                                 | Medium     | BFS + Direction Toggle                  |
| 07  | Maximum Depth of Binary Tree                 | [📄 Code](binary_trees/maximum_depth_of_binary_tree.cpp)                    | [🔗 LC 104](https://leetcode.com/problems/maximum-depth-of-binary-tree/)                              | —                                                                                                 | Easy       | DFS / Height                            |
| 08  | Balanced Binary Tree                         | [📄 Code](binary_trees/balanced_tree.cpp)                                   | [🔗 LC 110](https://leetcode.com/problems/balanced-binary-tree/)                                      | —                                                                                                 | Easy       | Bottom-Up Height Check                  |
| 09  | Diameter of Binary Tree                      | [📄 Code](binary_trees/diameter_of_binary_tree.cpp)                        | [🔗 LC 543](https://leetcode.com/problems/diameter-of-binary-tree/)                                   | —                                                                                                 | Easy       | DFS / Height with Maximum               |
| 10  | Maximum Width of Binary Tree                 | [📄 Code](binary_trees/maximum_width_of_binary_tree.cpp)                    | [🔗 LC 662](https://leetcode.com/problems/maximum-width-of-binary-tree/)                              | —                                                                                                 | Medium     | BFS + Position Indexing                 |
| 11  | Count Complete Tree Nodes                    | [📄 Code](binary_trees/count_total_nodes_in_binary_tree.cpp)               | [🔗 LC 222](https://leetcode.com/problems/count-complete-tree-nodes/)                                 | —                                                                                                 | Easy       | Complete Tree Height                    |
| 12  | Same Tree                                    | [📄 Code](binary_trees/same_tree.cpp)                                       | [🔗 LC 100](https://leetcode.com/problems/same-tree/)                                                 | —                                                                                                 | Easy       | Parallel DFS                            |
| 13  | Symmetric Tree                               | [📄 Code](binary_trees/symmetric_tree.cpp)                                  | [🔗 LC 101](https://leetcode.com/problems/symmetric-tree/)                                            | —                                                                                                 | Easy       | Mirror Traversal                        |
| 14  | Binary Tree Paths                            | [📄 Code](binary_trees/binary_tree_paths.cpp)                               | [🔗 LC 257](https://leetcode.com/problems/binary-tree-paths/)                                         | —                                                                                                 | Easy       | DFS + Path Tracking                     |
| 15  | Lowest Common Ancestor                       | [📄 Code](binary_trees/lowest_common_ancestor.cpp)                          | [🔗 LC 236](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/)                    | —                                                                                                 | Medium     | Recursive Postorder                     |
| 16  | Children Sum Property                        | [📄 Code](binary_trees/children_sum_property.cpp)                           | —                                                                                                     | [🔗 GFG](https://www.geeksforgeeks.org/problems/children-sum-parent/1)                            | Medium     | DFS + Incremental Adjustment            |
| 17  | Top View of Binary Tree                      | [📄 Code](binary_trees/top_view_of_binary_tree.cpp)                        | —                                                                                                     | [🔗 GFG](https://www.geeksforgeeks.org/problems/top-view-of-binary-tree/1)                        | Medium     | BFS / Horizontal Distance               |
| 18  | Bottom View of Binary Tree                   | [📄 Code](binary_trees/bottom_view_of_binary_tree.cpp)                     | —                                                                                                     | [🔗 GFG](https://www.geeksforgeeks.org/problems/bottom-view-of-binary-tree/1)                     | Medium     | BFS / Last Node per Column              |
| 19  | Right Side View                              | [📄 Code](binary_trees/right_view_of_binary_tree.cpp)                      | [🔗 LC 199](https://leetcode.com/problems/binary-tree-right-side-view/)                                | —                                                                                                 | Medium     | BFS / Rightmost Node                    |
| 20  | Boundary Traversal                           | [📄 Code](binary_trees/boundary_traversal.cpp)                             | —                                                                                                     | [🔗 GFG](https://www.geeksforgeeks.org/problems/boundary-traversal-of-binary-tree/1)              | Medium     | Left + Leaves + Reverse Right           |
| 21  | Vertical Order Traversal                     | [📄 Code](binary_trees/vertical_order_traversal.cpp)                       | [🔗 LC 987](https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/)                 | —                                                                                                 | Hard       | Map Column + Row + Sorting              |
| 22  | All Nodes Distance K                         | [📄 Code](binary_trees/all_nodes_distance_k_in_binary_tree.cpp)            | [🔗 LC 863](https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/)                        | —                                                                                                 | Medium     | Parent Map + Multi-Direction BFS        |
| 23  | Amount of Time for Binary Tree to Be Infected | [📄 Code](binary_trees/amout_of_time_for_binary_tree_infection.cpp)        | [🔗 LC 2385](https://leetcode.com/problems/amount-of-time-for-binary-tree-to-be-infected/)            | —                                                                                                 | Medium     | Target-to-Root + BFS                    |
| 24  | Construct Tree from Preorder and Inorder     | [📄 Code](binary_trees/construct_binary_tree_from_preorder_inorder.cpp)    | [🔗 LC 105](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/) | —                                                                                                 | Medium     | Divide & Conquer / HashMap              |
| 25  | Construct Tree from Postorder and Inorder    | [📄 Code](binary_trees/construct_binary_tree_from_postorder_inorder.cpp)   | [🔗 LC 106](https://leetcode.com/problems/construct-binary-tree-from-inorder-and-postorder-traversal/) | —                                                                                                 | Medium     | Divide & Conquer / HashMap              |
| 26  | Flatten Binary Tree to Linked List           | [📄 Code](binary_trees/flatten_binary_tree_to_linked_list.cpp)              | [🔗 LC 114](https://leetcode.com/problems/flatten-binary-tree-to-linked-list/)                        | —                                                                                                 | Medium     | In-Place Previous-Link Connection       |
| 27  | Serialize and Deserialize Binary Tree        | [📄 Code](binary_trees/serialize_and_deserialize_binary_tree.cpp)           | [🔗 LC 297](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/)                     | —                                                                                                 | Hard       | Preorder + Null Markers                 |
| 28  | Morris Inorder Traversal                     | [📄 Code](binary_trees/morris_traversal_inorder.cpp)                        | —                                                                                                     | [🔗 GFG](https://www.geeksforgeeks.org/problems/inorder-traversal/1)                              | Medium     | Threaded Binary Tree / O(1) Space       |
| 29  | Morris Preorder Traversal                    | [📄 Code](binary_trees/morris_traversal_preorder.cpp)                       | —                                                                                                     | [🔗 GFG](https://www.geeksforgeeks.org/problems/preorder-traversal/1)                             | Medium     | Threaded Binary Tree / O(1) Space       |

---

## 🧠 Patterns Mastered

<details>
<summary><b>📌 Arrays (Click to expand)</b></summary>

| Pattern                           | Problems Using It                                                    |
| --------------------------------- | -------------------------------------------------------------------- |
| Array Traversal                   | Check Sorted, Max Consecutive 1s                                     |
| Two Pointers                      | Move Zeros, Remove Duplicates, Union, Rearrange, Two Sum, 3Sum, 4Sum |
| Sliding Window                    | Longest Subarray Sum = K                                             |
| In-place Modification             | Remove Duplicates, Move Zeros, Rearrange                             |
| Counting Techniques               | Max Consecutive 1s, Consecutive 3 Odds                               |
| Dutch National Flag               | Sort 0s 1s 2s                                                        |
| Merge Patterns                    | Union of Sorted Arrays, Merge Two Sorted Arrays                      |
| One Pass Optimization             | Second Largest, Best Buy/Sell Stock                                  |
| Moore's Voting Algorithm          | Majority Element I & II                                              |
| Kadane's Algorithm                | Maximum Subarray Sum                                                 |
| Greedy Local Tracking             | Best Time to Buy/Sell, Leaders in Array                              |
| Reverse Travel                    | Leaders in Array, Next Permutation                                   |
| Index Jumping                     | Next Permutation (Breakpoint finding)                                |
| Next Permutation Logic            | Next Permutation                                                     |
| Matrix Traversal                  | Spiral Matrix, Set Matrix Zeroes                                     |
| In-place Marking                  | Set Matrix Zeroes                                                    |
| Transposing a Matrix              | Rotate Matrix 90°                                                    |
| Two Pointer + Sorting             | 3Sum, 4Sum                                                           |
| Mathematical Optimization         | Missing Number (XOR), Missing & Repeating                            |
| Boyer-Moore Voting                | Majority Element I & II                                              |
| Divide & Conquer (Merge Sort)     | Count Inversions, Reverse Pairs                                      |
| Dynamic Tracking (Kadane Variant) | Max Product Subarray (Prefix + Suffix)                               |
| Greedy Interval Merging           | Merge Overlapping Intervals                                          |
| Matrix Simulation                 | Spiral Matrix, Rotate Matrix                                         |
| Gap Method (Shell Sort idea)      | Merge Two Sorted Arrays without Extra Space                          |

</details>

<details>
<summary><b>📌 Binary Search (Click to expand)</b></summary>

| Pattern                                        | Problems Using It                                                                                                                                                                                                                                                                                                                        |
| ---------------------------------------------- | ---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| Binary Search on Sorted Array                  | Binary Search (classic)                                                                                                                                                                                                                                                                                                                  |
| First True Binary Search on Sorted Array       | Lower bound, Upper bound, Search Insertion position, Ceil in Sorted Array, First and Last Occurence, First Bad Version                                                                                                                                                                                                                   |
| Last True Binary Search                        | Floor in Sorted Array, First and Last Occurence                                                                                                                                                                                                                                                                                          |
| Boundary Binary Search                         | First and Last Occurence                                                                                                                                                                                                                                                                                                                 |
| Binary Search on Rotated Array                 | Search in rotated sorted array-I, Minimum in Rotated Sorted Array, Find out how many times the array is rotated                                                                                                                                                                                                                          |
| Binary Search on Rotated Array with Duplicates | Search in rotated sorted array-II                                                                                                                                                                                                                                                                                                        |
| Binary Search on Index Parity                  | Single element in a Sorted Array                                                                                                                                                                                                                                                                                                         |
| Binary Search on Peak                          | Find peak element                                                                                                                                                                                                                                                                                                                        |
| Binary Search on Answer                        | Find square root of a number, Valid Perfect Square, Find Nth Root of a Number, Koko Eating Bananas, Minimum Days to Make M Bouquets, Smallest Divisor Under Threshold, Capacity to Ship Packages Within D Days, Kth Missing Positive Number, Median in Row-Wise Sorted Matrix, Magnetic Force Between Two Balls, Split Array Largest Sum |
| Binary Search on 2D Matrix                     | Finding Row with Maximum Ones, Search in 2D Matrix, Search in 2D Matrix II, Peak Element in 2D Matrix                                                                                                                                                                                                                                    |
| Staircase Search                               | Search in 2D Matrix II                                                                                                                                                                                                                                                                                                                   |

</details>

<details>
<summary><b>📌 Strings (Click to expand)</b></summary>

| Pattern                         | Problems Using It                                                  |
| ------------------------------- | ------------------------------------------------------------------ |
| Greedy / Right Traversal        | Largest Odd Number in String                                       |
| Vertical Scanning               | Longest Common Prefix                                              |
| Frequency Count                 | Valid Anagram, Sum of Beauty of All Substrings                     |
| String Concatenation            | Rotate String                                                      |
| Character Mapping               | Isomorphic Strings                                                 |
| Hash Map / Greedy               | Roman to Integer                                                   |
| String Parsing                  | String to Integer (atoi)                                           |
| Two Pointer / Stack             | Reverse Words in a String                                          |
| Stack / Counter                 | Maximum Nesting Depth of Parentheses, Remove Outermost Parentheses |
| Sliding Window (AtMost K trick) | Count Number of Substrings                                         |
| Expand Around Center            | Longest Palindromic Substring                                      |

</details>

<details>
<summary><b>📌 Linked List (Click to expand)</b></summary>

| Pattern                                  | Problems Using It                               |
| ---------------------------------------- | ----------------------------------------------- |
| Pointer Manipulation                     | Reverse LL, Reverse DLL, Deletion in LL/DLL     |
| Slow & Fast Pointer (Tortoise and Hare)  | Middle of LL, Delete Middle Node, Palindrome LL |
| Floyd's Cycle Detection                  | Linked List Cycle                               |
| Two Pointer (Fast & Slow / Left & Right) | Remove Nth Node from End, Pair Sum in DLL       |
| Two Pointer Switching / Hashing          | Intersection of Two LLs                         |
| Recursion                                | Reverse LL, Add 1 to a Number in LL             |
| Simulation + Dummy Node                  | Add Two Numbers                                 |
| Counting / Three Separate Lists          | Sort a LL of 0s, 1s, 2s                         |
| Circular Linked List                     | Rotate List                                     |
| Merge Sort on Linked List                | Sort List                                       |
| Merge Two Sorted Lists (Recursion)       | Flattening a Linked List                        |
| Group Reversal                           | Reverse Nodes in K-Group                        |
| HashMap / Interweaving Nodes             | Copy List with Random Pointer                   |

</details>

<details>
<summary><b>📌 Stack & Queue (Click to expand)</b></summary>

| Pattern                         | Problems Using It                                      |
| ------------------------------- | ------------------------------------------------------ |
| Stack Matching                  | Valid Parentheses                                      |
| Expression Conversion           | Infix/Postfix/Prefix conversions                       |
| Monotonic Stack                 | Next Greater Elements, Remove K Digits, Histogram      |
| Monotonic Deque                 | Sliding Window Maximum                                 |
| Histogram Decomposition         | Largest Rectangle, Maximal Rectangle                   |
| Stack Simulation                | Asteroid Collision, Queue/Stack implementations        |
| Auxiliary Minimum Stack         | Min Stack                                              |
| Cache with Linked Structures    | LRU Cache, LFU Cache                                   |
| Subarray Contribution           | Sum of Subarray Minimums, Sum of Subarray Ranges       |

</details>

<details>
<summary><b>📌 Binary Trees (Click to expand)</b></summary>

| Pattern                         | Problems Using It                                      |
| ------------------------------- | ------------------------------------------------------ |
| Recursive DFS                   | Traversals, Maximum Depth, Diameter, Same Tree         |
| Iterative Stack DFS             | Traversals, Morris Traversals                          |
| BFS / Level Order               | Level Order, Zigzag, Width, Views                     |
| Height + Diameter Tracking      | Balanced Tree, Diameter of Binary Tree                 |
| Boundary Traversal              | Left Boundary, Leaves, Reverse Right Boundary         |
| Horizontal Distance             | Top View, Bottom View                                  |
| Parent Map + Multi-Source BFS   | Distance K, Binary Tree Infection                      |
| Divide & Conquer + HashMap      | Preorder/Inorder and Postorder/Inorder Construction    |
| In-Place Pointer Rewiring       | Flatten Binary Tree, Morris Traversal                  |
| Preorder + Null Serialization   | Serialize and Deserialize Binary Tree                  |

</details>

---

## 🛠️ Problem-Solving Approach

Every problem in this repository is solved in **3 layers:**

```
Layer 1 → Brute Force     (understand the problem)
Layer 2 → Better Approach (optimize with data structures)
Layer 3 → Optimal         (best possible time/space)
```

Each file contains:

- ✅ Problem description with example
- ✅ Approach explanation (why it works)
- ✅ Step-by-step algorithm
- ✅ Time & Space complexity analysis
- ✅ Edge cases handled

---

## 🗺️ Learning Roadmap

```
✅ Phase 1 — Arrays          (33 problems)  — COMPLETE
✅ Phase 2 — Binary Search   (30 problems)  — COMPLETE
✅ Phase 3 — Strings         (13 problems)  — COMPLETE
✅ Phase 4 — Linked Lists    (22 problems)  — COMPLETE
🔄 Phase 5 — Recursion       (20 problems)  — IN PROGRESS
✅ Phase 6 — Stack & Queue   (28 problems)  — COMPLETE
⏳ Phase 7 — Greedy          (15+ problems)
✅ Phase 8 — Binary Trees    (29 problems)  — COMPLETE
🔄 Phase 9 — Binary Search Trees (20 problems) — IN PROGRESS
⏳ Phase 10 — Heaps          (15+ problems)
⏳ Phase 11 — Graphs         (40+ problems)
⏳ Phase 12 — Dynamic Prog.  (50+ problems)
```

---

## 📚 Resources I Use

| Resource          | Link                                                                                                  | Purpose               |
| ----------------- | ----------------------------------------------------------------------------------------------------- | --------------------- |
| Striver A2Z Sheet | [takeuforward.org](https://takeuforward.org/strivers-a2z-dsa-course/strivers-a2z-dsa-course-sheet-2/) | Primary problem sheet |
| Striver YouTube   | [youtube.com/@takeUforward](https://www.youtube.com/@takeUforward)                                    | Video explanations    |
| LeetCode          | [leetcode.com](https://leetcode.com/)                                                                 | Practice & contests   |
| GeeksForGeeks     | [geeksforgeeks.org](https://www.geeksforgeeks.org/)                                                   | Theory + practice     |
| cppreference      | [cppreference.com](https://en.cppreference.com/w/)                                                    | C++ STL reference     |

---

## 💡 Tips for Fellow DSA Learners

> These are lessons learned while solving 161 problems across multiple DSA topics.

1. **Never skip Brute Force.** It builds intuition. Jumping to optimal directly without understanding brute force is a trap.

2. **Draw it out.** Two Pointers, Sliding Window, Matrix problems — always draw the state on paper before coding.

3. **Always ask: can I reduce an extra loop with a data structure?** A nested loop → O(n²) can often become O(n) with a HashMap.

4. **Memorize these 5 algorithms cold:** Kadane's, Moore's Voting, Dutch National Flag, Next Permutation, Binary Search. They appear constantly in interviews.

5. **`long long` saves you.** Whenever you multiply or sum large numbers (4Sum, Reverse Pairs, Missing+Repeating), cast to `long long` first.

6. **Practice recognizing patterns, not memorizing solutions.** When you see "sorted array + find pair" → Two Pointers. When you see "max subarray" → Kadane's. Build that reflex.

7. **Solve each problem at least twice** — once to learn, once to code from scratch without looking.

---

## 🤝 About This Repository

This repository is part of my personal DSA journey as a **first-year CSE student at NIT Rourkela**, following the Striver A2Z DSA Sheet with the goal of cracking placements at top product-based companies.

**Every commit = one more problem solved.**

If this repository helped you in any way, consider starring ⭐ it — it motivates me to keep going!

---

<div align="center">

_📅 Started: 2026 · Updated continuously_

_Made with consistency, not motivation._

</div>
