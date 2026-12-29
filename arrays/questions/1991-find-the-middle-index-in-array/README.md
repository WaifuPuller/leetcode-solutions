# 1991. Find the Middle Index in Array

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-middle-index-in-array/)

## What the problem asks

Find the leftmost index where the sum of values to its left equals the sum of values to its right. The value at the index is excluded from both sums.

## Step-by-step solution

1. Add all numbers to get the total.
2. Start the left sum at zero.
3. At each index, calculate right = total - left - current. If left equals right, return the index.
4. Otherwise add the current value to left and continue. Return -1 if no index qualifies.

## Worked example

For [2,3,-1,8,4], at index 3 the left sum is 2+3-1=4 and the right sum is 4. Return 3.

## Time and space

O(n) time and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
