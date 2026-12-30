# Number of Great Partitions in Python

## Understanding the task

Assign each number to one of two ordered groups. Count assignments where both group sums are at least k, modulo 1,000,000,007.

## Code walkthrough

1. If the total is less than 2k, no assignment can work.
2. Otherwise there are 2^n assignments before restrictions. Count subsets whose sum is below k.
3. Use ways[s] for the number of subsets with sum s. Start with one empty subset and update sums downward for each number, so it is used once.
4. A bad subset can be either group. Both groups cannot be below k when the total is at least 2k. Subtract twice the number of bad subsets.
5. Reduce the result modulo 1,000,000,007.

## Language notes

The three-argument pow computes modular exponentiation. The final modulo also handles a negative difference.

## Worked example

For [1,2,3,4] and k=4, there are 16 assignments. Five subsets have sum below 4: [], [1], [2], [3], [1,2]. Subtract 2×5 to get 6.

## Time and space

Time O(nk), space O(k).

[Accepted on LeetCode](https://leetcode.com/problems/number-of-great-partitions/submissions/2228379501/).
