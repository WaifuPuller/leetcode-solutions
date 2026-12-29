# Minimum Distance to the Target Element in C++

## Understanding the task

Find the smallest distance between the starting index and any index containing the target value. The target is guaranteed to appear.

## Code walkthrough

1. Initialize the best distance to the array length, which is larger than any possible index distance.
2. Visit every index containing the target.
3. Compute the absolute difference between that index and start, then keep the smaller distance.
4. Return the best distance.

## Language notes

The algorithm uses signed integer indices to calculate absolute differences.

## Worked example

For nums=[1,2,3,2], target=2 and start=2, matching indices 1 and 3 are each one step away. Return 1.

## Time and space

O(n) time and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-distance-to-the-target-element/submissions/2227637180/).
