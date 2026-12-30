# 2357. Make Array Zero by Subtracting Equal Amounts

[Open the problem on LeetCode](https://leetcode.com/problems/make-array-zero-by-subtracting-equal-amounts/)

## What the problem asks

Find the fewest operations needed to make all values zero. Each operation subtracts the same positive amount from every positive value, without making any negative.

## Step-by-step solution

1. Observe that subtracting the smallest positive value makes at least one distinct value zero.
2. Equal values always become zero together, and distinct positive values cannot become zero in the same operation.
3. Therefore the minimum number of operations is the number of distinct positive values.
4. Put positive values in a set and return its size.

## Worked example

For [1,5,0,3,5], the distinct positive values are 1, 3 and 5. Subtract 1, then 2, then 2 from the remaining positives. This takes 3 operations.

## Time and space

Scanning the array takes O(n) expected time with a hash set. The set stores up to n distinct values, using O(n) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
