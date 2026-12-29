# Minimum Operations to Make the Array Increasing in Python3

## Understanding the task

An operation increases one array value by 1. Find the fewest operations needed to make every value strictly greater than the one before it.

## Code walkthrough

1. Keep the adjusted previous value, initially the first element.
2. If the current value is at most the previous value, raise it to previous+1. Add the required difference to moves.
3. Otherwise leave the current value unchanged.
4. Save the adjusted value as previous and continue. Return moves.

## Language notes

previous stores the adjusted value even though the input is unchanged.

## Worked example

For [1,1,1], leave the first 1, raise the second to 2 with one operation, and the third to 3 with two operations. The answer is 3.

## Time and space

O(n) time. The Python slice creates O(n) space. Java and C++ use O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-operations-to-make-the-array-increasing/submissions/2227635286/).
