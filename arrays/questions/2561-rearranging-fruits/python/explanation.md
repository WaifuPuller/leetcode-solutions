# Rearranging Fruits in Python

## Understanding the task

Make two baskets contain the same multiset of fruit values. Swapping one fruit from each basket costs the smaller of their values. Find the minimum total cost, or -1 if impossible.

## Code walkthrough

1. Count each value in basket1 minus its count in basket2. An odd difference cannot be split evenly, so return -1.
2. For each value, half its absolute difference is the number of copies that must move. Collect these surplus values and sort them.
3. Each swap fixes two surplus copies. Charge only the cheaper half of the sorted values, since each swap can be paired with a more expensive copy from the opposite basket.
4. A direct swap can be replaced by two swaps through the globally smallest fruit, costing twice that value. Add the smaller of this limit and each selected value.

## Language notes

Counter.subtract preserves negative counts, which identify surplus in basket2.

## Worked example

For baskets [1,1] and [2,2], the surplus list is [1,2]. One swap costs 1, so the answer is 1.

## Time and space

Time O(n log n) for sorting and average O(n) counting. Space O(n).

[Accepted on LeetCode](https://leetcode.com/problems/rearranging-fruits/submissions/2228417096/).
