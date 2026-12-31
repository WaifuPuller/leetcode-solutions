# 2735. Collecting Chocolates

[Open the problem on LeetCode](https://leetcode.com/problems/collecting-chocolates/)

## What the problem asks

undefined

## Step-by-step solution

Each rotation costs x and shifts the chocolate prices. Consider every useful number k of rotations from 0 to n-1.,For each position j, keep the cheapest price seen over rotations 0 through k. Update it using nums[(j+k) % n].,The cost for k rotations is the sum of these cheapest prices plus k times x.,Keep the minimum cost over all k and return it.

## Worked example

For nums = [20,1,15], x = 5, no rotation costs 36. After one rotation, the cheapest prices are [1,1,15], costing 17 + 5 = 22. After two, all positions can use 1, costing 3 + 10 = 13.

## Time and space

Time O(n²) for n rotations and n positions per rotation. Extra space O(n) for the cheapest prices.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
