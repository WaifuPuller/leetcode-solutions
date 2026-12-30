# Maximum Enemy Forts That Can Be Captured in Python

## Understanding the task

The array marks your forts with 1, enemy forts with 0, and empty positions with -1. Move from one of your forts through enemy forts to an empty position. Find the largest number of enemy forts captured.

## Code walkthrough

1. Scan for positions that are not enemy forts. These are either your forts or empty positions.
2. Remember the previous such position. Every position between it and the current one is an enemy fort.
3. If the two endpoints are different types, a move can capture all the forts between them.
4. Track the largest gap minus one. Return zero if no valid pair exists.

## Language notes

enumerate supplies each position and its value. The sentinel -1 means no previous endpoint.

## Worked example

For [1,0,0,-1,0,0,0,0,1], the left pair captures 2 and the right pair captures 4. The answer is 4.

## Time and space

Time O(n) and extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/maximum-enemy-forts-that-can-be-captured/submissions/2228373254/).
