# 2561. Rearranging Fruits

[Open the problem on LeetCode](https://leetcode.com/problems/rearranging-fruits/)

## What the problem asks

Make two baskets contain the same multiset of fruit values. Swapping one fruit from each basket costs the smaller of their values. Find the minimum total cost, or -1 if impossible.

## Step-by-step solution

1. Count each value in basket1 minus its count in basket2. An odd difference cannot be split evenly, so return -1.
2. For each value, half its absolute difference is the number of copies that must move. Collect these surplus values and sort them.
3. Each swap fixes two surplus copies. Charge only the cheaper half of the sorted values, since each swap can be paired with a more expensive copy from the opposite basket.
4. A direct swap can be replaced by two swaps through the globally smallest fruit, costing twice that value. Add the smaller of this limit and each selected value.

## Worked example

For baskets [1,1] and [2,2], the surplus list is [1,2]. One swap costs 1, so the answer is 1.

## Time and space

Time O(n log n) for sorting and average O(n) counting. Space O(n).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
