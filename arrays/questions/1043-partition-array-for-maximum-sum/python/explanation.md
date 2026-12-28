# Partition Array for Maximum Sum in Python

## What the input means

Partition an array into consecutive groups of at most k elements. Replace each group by its maximum value repeated for the group's length. Maximize the total sum after replacement.

## Code walkthrough

1. Let dp[end] be the largest sum for the first end elements. The empty prefix has sum zero.
2. For each end, try every possible last group length from 1 through min(k, end).
3. Extend the last group backward one element at a time, keeping its largest value.
4. The group's contribution is largest times length. Add the best sum for the earlier prefix and update dp[end].
5. Return dp[n] after considering all possible last groups.

## Language notes

The DP index counts elements in the prefix. Each candidate uses the earlier prefix at end minus length.

## Example

For [1,15,7,9,2,5,10] and k = 3, choose [1,15,7], [9,2,5], [10]. Their contributions are 45, 27 and 10, totaling 82.

## Time and space

Time O(nk) and space O(n) for the prefix DP.

[Accepted on LeetCode](https://leetcode.com/problems/partition-array-for-maximum-sum/submissions/2226838111/).
