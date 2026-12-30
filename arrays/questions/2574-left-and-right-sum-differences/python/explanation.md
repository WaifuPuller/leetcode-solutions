# Left and Right Sum Differences in Python

## Understanding the task

For each position, calculate the absolute difference between the sum of values strictly to its left and the sum of values strictly to its right.

## Code walkthrough

1. Set left to zero and right to the sum of the entire array.
2. At each value x, subtract x from right. It now contains only values after the current position.
3. Append the absolute difference between left and right.
4. Add x to left so it is ready for the next position.

## Language notes

sum computes the initial right-hand total and abs gives the nonnegative difference.

## Worked example

For [10,4,8,3], at index 0 the left sum is 0 and the right sum is 15. The difference is 15. Repeating gives [15,1,11,22].

## Time and space

Time O(n), extra space O(1) apart from the O(n) output.

[Accepted on LeetCode](https://leetcode.com/problems/left-and-right-sum-differences/submissions/2228428284/).
