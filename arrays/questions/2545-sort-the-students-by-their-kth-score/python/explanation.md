# Sort the Students by Their Kth Score in Python

## Understanding the task

Each row contains one student's scores. Sort the rows from highest to lowest using the score in column k.

## Code walkthrough

1. Treat each row as a complete student record so scores stay together.
2. Compare two rows using their values at index k, counting from zero.
3. Sort in descending order and return the reordered rows.

## Language notes

sorted creates a new list. The key function extracts row[k], and reverse=True sorts descending.

## Worked example

For score = [[10,6,9],[7,8,7],[10,9,10]] and k = 1, the comparison scores are 6, 8 and 9. The result is [[10,9,10],[7,8,7],[10,6,9]].

## Time and space

Time O(n log n) for n students. Sorting may use O(n) auxiliary space depending on the language implementation.

[Accepted on LeetCode](https://leetcode.com/problems/sort-the-students-by-their-kth-score/submissions/2228403756/).
