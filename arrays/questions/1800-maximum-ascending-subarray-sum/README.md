# 1800. Maximum Ascending Subarray Sum

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-ascending-subarray-sum/)

## What the problem asks

Find the largest sum of a contiguous, strictly increasing part of the array. All values are positive.

## Step-by-step solution

1. Start the current and best sums with the first element.
2. Visit each later element. If it exceeds the previous element, extend the current increasing run.
3. Otherwise start a new run at the current element.
4. Update the best sum after every step and return it.

## Worked example

For [10,20,30,5,10,50], the first run sums to 60. The next run [5,10,50] sums to 65, which is the answer.

## Time and space

O(n) time and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
