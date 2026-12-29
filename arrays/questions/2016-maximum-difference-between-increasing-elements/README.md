# 2016. Maximum Difference Between Increasing Elements

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-difference-between-increasing-elements/)

## What the problem asks

Find the largest positive difference nums[j] - nums[i] with i < j. Return -1 if no later value is larger.

## Step-by-step solution

1. Track the smallest value seen so far, starting with the first element.
2. For each later value, compare it with the smallest earlier value.
3. If it is larger, compute the difference and update the best result. Otherwise update the smallest value.
4. Return the best difference, or -1 if no increasing pair exists.

## Worked example

For [7,1,5,4], the smallest earlier value becomes 1. The difference 5-1=4 is the largest, so return 4.

## Time and space

O(n) time. Java and C++ use O(1) extra space. Python's nums[1:] creates an O(n) slice.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
