# Number of Students Doing Homework at a Given Time in C++

## Understanding the task

Each student starts homework at startTime[i] and finishes at endTime[i]. Count how many students are working at queryTime. Both endpoints count as working.

## Code walkthrough

1. Start a counter at zero.
2. Visit every student using their position i in the arrays.
3. Check whether the start time is at or before the query and the end time is at or after it.
4. Increase the counter when both checks are true. Return the counter after the loop.

## Language notes

C++ vector.size() returns an unsigned size. The cast keeps the loop index comparison signed.

## Worked example

With starts [1,2,3], ends [3,2,7], and query 2, students 0 and 1 are working. Student 2 has not started. Return 2.

## Time and space

O(n) time for n students and O(1) extra space for the counter and loop index.

[Accepted on LeetCode](https://leetcode.com/problems/number-of-students-doing-homework-at-a-given-time/submissions/2227594459/).
