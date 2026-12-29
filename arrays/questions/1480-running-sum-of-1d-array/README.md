# 1480. Running Sum of 1d Array

[Open the problem on LeetCode](https://leetcode.com/problems/running-sum-of-1d-array/)

## What the problem asks

Return an array where each position contains the sum of all numbers from the beginning through that position.

## Step-by-step solution

1. Start a running total at zero and an empty result list.
2. Read each number from left to right and add it to the total.
3. Append or store the updated total at the current position.
4. Return the completed result.

## Worked example

For [1,2,3,4], the totals are 1, then 3, then 6, then 10. Return [1,3,6,10].

## Time and space

Time is O(n) for n numbers. The output uses O(n) space and the running total uses O(1) additional space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
