# Minimize the Maximum Difference of Pairs in Python3

## Understanding the task

Choose p disjoint pairs of numbers. The score is the largest absolute difference in any chosen pair. Find the smallest possible score. If p is zero, the score is zero.

## Code walkthrough

1. Sort the numbers. Nearby values have the smallest differences.
2. Binary search a candidate maximum difference between zero and the full range of the numbers.
3. For each candidate, scan from left to right. If two adjacent unused values differ by at most the candidate, pair them and skip both. Otherwise skip the first value. This greedy scan finds the maximum number of disjoint pairs allowed by the candidate.
4. If at least p pairs are possible, keep the lower half including the candidate. Otherwise search above it. Return the smallest feasible difference.

## Language notes

Integer division computes the midpoint. The feasibility test is monotone as the allowed difference increases.

## Worked example

For `[10,1,2,7,1,3]` and `p=2`, sort to `[1,1,2,3,7,10]`. Pair the two ones and the 2 with 3. The largest difference is 1, and no zero-difference choice can make two pairs.

## Time and space

Sorting takes O(n log n). Each feasibility scan takes O(n), and binary search uses O(log R) scans where R is the value range plus one. Auxiliary storage beyond sorting depends on the language's sort implementation.

[Accepted on LeetCode](https://leetcode.com/problems/minimize-the-maximum-difference-of-pairs/submissions/2228594529/).
