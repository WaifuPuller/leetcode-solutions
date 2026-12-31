# Maximum Sum With Exactly K Elements in Python3

## Understanding the task

Choose a number k times. Each time, add it to the score and put back a number one larger. Maximize the total score.

## Code walkthrough

1. Find the largest initial number m.
2. Choose it first. Its replacement m + 1 remains the largest, so continue choosing its replacement.
3. The scores are m, m + 1, ..., m + k - 1. Add them using k*m + k*(k-1)/2.

## Language notes

Type hints describe the parameters and return value. The arithmetic uses integer division.

## Worked example

For nums = [1,2,3,4,5] and k = 3, choose 5, then 6, then 7. The total is 18.

## Time and space

Time O(n) to find the maximum. Auxiliary space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/maximum-sum-with-exactly-k-elements/submissions/2228609815/).
