# 2587. Rearrange Array to Maximize Prefix Score

[Open the problem on LeetCode](https://leetcode.com/problems/rearrange-array-to-maximize-prefix-score/)

## What the problem asks

Rearrange the array to maximize the number of strictly positive prefix sums. Return that number.

## Step-by-step solution

1. Sort values in descending order. This makes every prefix sum as large as possible among choices of that length.
2. Add each value to a running total. Count the prefix when the total is positive.
3. Once the total is nonpositive, stop. Remaining values are no larger than the current one and cannot restore positivity.

## Worked example

For [2,-3,1], sort to [2,1,-3]. Prefix sums are 2, 3 and 0, so the score is 2.

## Time and space

Time O(n log n) for sorting. Extra space depends on the sort implementation.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
