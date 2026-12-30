# Largest Positive Integer That Exists With Its Negative in Python

## Understanding the task

Find the largest positive number for which its negative also appears in the array. Return -1 if no such number exists.

## Code walkthrough

1. Put all numbers in a set so membership checks are fast.
2. Start the best answer at -1, the value required when no pair exists.
3. For each positive number x, check whether -x is in the set. If it is, update the best answer when x is larger.
4. Return the best answer.

## Language notes

set(nums) creates a collection with fast membership checks. The in operator checks for the negative.

## Worked example

For [3,2,-2,5,-3], both 2 and 3 have matching negatives. The largest is 3.

## Time and space

O(n) expected time and O(n) extra space for the set.

[Accepted on LeetCode](https://leetcode.com/problems/largest-positive-integer-that-exists-with-its-negative/submissions/2228293870/).
