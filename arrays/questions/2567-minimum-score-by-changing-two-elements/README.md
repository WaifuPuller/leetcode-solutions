# 2567. Minimum Score by Changing Two Elements

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-score-by-changing-two-elements/)

## What the problem asks

Change exactly two array elements to any values. The score is the difference between the largest and smallest values. Return the minimum score.

## Step-by-step solution

1. If there are at most three elements, make them all equal using two changes.
2. Otherwise sort the array. Only the extremes can affect the score.
3. Consider changing the two largest, the two smallest, or one of each. The remaining unchanged extremes determine the score.
4. Return the smallest of the three differences. Changed values can be placed inside the remaining range.

## Worked example

For [1,4,7,8,10], the three candidate ranges are 7-1 = 6, 8-4 = 4 and 10-7 = 3. The minimum is 3.

## Time and space

Time O(n log n) for sorting. Extra space depends on the sorting implementation.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
