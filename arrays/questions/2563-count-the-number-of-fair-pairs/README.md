# 2563. Count the Number of Fair Pairs

[Open the problem on LeetCode](https://leetcode.com/problems/count-the-number-of-fair-pairs/)

## What the problem asks

Count pairs of indices i < j whose values sum to a number between lower and upper, inclusive.

## Step-by-step solution

1. Sort the array. Sorting does not change how many pairs of elements exist.
2. Define atMost(limit) to count pairs whose sum is at most limit.
3. Compare the smallest and largest remaining values. If their sum fits, every value between them can pair with the left value. Add right-left and move left. Otherwise move right down.
4. Subtract atMost(lower-1) from atMost(upper) to exclude sums below the allowed range.

## Worked example

For [0,1,4,4,5] with lower = 3 and upper = 5, the pairs of values are (0,4) twice, (0,5), (1,4) twice. There are 5.

## Time and space

Time O(n log n) for sorting plus O(n) per count. Space depends on the sorting implementation.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
