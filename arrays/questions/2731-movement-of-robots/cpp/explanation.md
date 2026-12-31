# Movement of Robots in C++

## Understanding the task

undefined

## Code walkthrough

When two robots meet they reverse direction. Their positions are equivalent to robots passing through each other and exchanging identities.,Compute each final position by adding d for right or subtracting d for left, then sort the positions.,For each sorted position x at index i, its distances to earlier positions sum to x times i minus the sum of those positions.,Maintain that earlier sum as a prefix, add each contribution, and return the total modulo 1000000007.

## Language notes

C++ uses long long and reduces the total modulo the required constant on each iteration.

## Worked example

For positions [0,3,5], the distances are 3, 5 and 2. At x = 5 the prefix is 3, so the contribution is 5 × 2 - 3 = 7. Together with the earlier contribution 3, the total is 10.

## Time and space

Sorting n final positions takes O(n log n) time. The positions array uses O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/movement-of-robots/submissions/2228996429/).
