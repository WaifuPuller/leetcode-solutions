# 1343. Number of Sub-arrays of Size K and Average Greater than or Equal to Threshold

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-sub-arrays-of-size-k-and-average-greater-than-or-equal-to-threshold/)

## What the problem asks

Count contiguous groups of exactly k numbers whose average is at least threshold.

## Step-by-step solution

1. An average is the sum divided by k. Since k is positive, compare the sum with k times threshold to avoid division.
2. Add the first k numbers to get the first window sum. Count it if it reaches the target.
3. Move the window one place right by adding the new number and subtracting the number that left.
4. Count each qualifying window and return the count.

## Worked example

For [2,2,2,2,5,5,5,8], k=3 and threshold=4, the target is 12. The window sums are 6,6,9,12,15,18, so three qualify.

## Time and space

Time is O(n) for n numbers. Extra space is O(1), apart from the temporary slice used by Python to initialize the sum, which uses O(k) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
