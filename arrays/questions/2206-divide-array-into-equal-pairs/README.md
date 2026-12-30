# 2206. Divide Array Into Equal Pairs

[Open the problem on LeetCode](https://leetcode.com/problems/divide-array-into-equal-pairs/)

## What the problem asks

Decide whether every element can be paired with an equal element, using each element exactly once.

## Step-by-step solution

1. Each value must occur an even number of times to form complete pairs.
2. Track whether each value has appeared an odd number of times. Toggle its flag for each occurrence.
3. If any odd flag remains, return false. Otherwise return true.

## Worked example

For [3,2,3,2,2,2], 3 appears twice and 2 appears four times. Both counts are even, so return true.

## Time and space

The input is scanned once. The fixed value range 1 to 500 allows O(1) bounded space in the array-based versions; the set stores at most 500 values.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
