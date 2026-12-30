# Rearrange Array to Maximize Prefix Score in Java

## Understanding the task

Rearrange the array to maximize the number of strictly positive prefix sums. Return that number.

## Code walkthrough

1. Sort values in descending order. This makes every prefix sum as large as possible among choices of that length.
2. Add each value to a running total. Count the prefix when the total is positive.
3. Once the total is nonpositive, stop. Remaining values are no larger than the current one and cannot restore positivity.

## Language notes

Java uses long for the sum and reads the sorted array backward.

## Worked example

For [2,-3,1], sort to [2,1,-3]. Prefix sums are 2, 3 and 0, so the score is 2.

## Time and space

Time O(n log n) for sorting. Extra space depends on the sort implementation.

[Accepted on LeetCode](https://leetcode.com/problems/rearrange-array-to-maximize-prefix-score/submissions/2228436248/).
