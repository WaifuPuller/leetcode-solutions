# 2448. Minimum Cost to Make Array Equal

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-cost-to-make-array-equal/)

## What the problem asks

Change every number to the same value. Moving nums[i] by one costs cost[i]. Find the minimum total cost.

## Step-by-step solution

1. Pair each value with its cost and sort the pairs by value.
2. Add all costs. Walk through sorted pairs until the accumulated cost reaches at least half the total. The value there is a weighted median.
3. A weighted median minimizes the sum of weighted distances. Moving the target right helps values on the right and hurts values on the left. At the median, neither direction improves the total.
4. Sum each absolute distance from the target multiplied by its cost.

## Worked example

For nums=[1,3,5,2] and cost=[2,3,1,14], the weighted median is 2. The cost is 1×2 + 1×3 + 3×1 + 0×14 = 8.

## Time and space

O(n log n) time for sorting and O(n) space for the pairs. Use 64-bit integers for weights and costs in Java and C++.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
