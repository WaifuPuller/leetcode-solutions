# Sum of Distances in Java

## Understanding the task

For every index i, add the distances |i-j| to all other indices j containing the same number. Return one sum per index. If a number occurs once, its sum is zero.

## Code walkthrough

1. Scan from left to right. For each value, remember how many times it has appeared and the sum of its earlier indices.
2. At index i, all earlier matching indices j satisfy j < i. Their distances sum to `i * count - total`. Store this as the left contribution.
3. Clear the map and scan from right to left. Now matching indices j are greater than i, so add `total - i * count`.
4. Update the count and index sum after using them in each pass. Use 64-bit numbers for the sums in Java and C++.

## Language notes

A `long[]` stores the count and sum. Using long arithmetic prevents overflow when multiplying indices and counts.

## Worked example

For `[1,3,1,1,2]`, the ones occur at indices 0, 2 and 3. Their distance sums are 5, 3 and 4 respectively. The other values occur once. Return `[5,0,3,4,0]`.

## Time and space

Two scans take O(n) expected time with hash maps. The maps and answer use O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/sum-of-distances/submissions/2228593219/).
