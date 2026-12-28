# 1005. Maximize Sum Of Array After K Negations

[Open the problem on LeetCode](https://leetcode.com/problems/maximize-sum-of-array-after-k-negations/)

## What the problem asks

Given an integer array and a number k, perform exactly k sign flips. Each flip changes one element x to -x. Return the largest possible final sum. An element may be flipped more than once.

## How to solve it

1. Sort the numbers from smallest to largest so the most negative values come first.
2. While flips remain and the next number is negative, flip it. Changing -5 to 5 increases the sum by 10.
3. Add the current numbers. If the remaining number of flips is even, pairs of flips cancel each other.
4. If one unpaired flip remains, flip the smallest current value. This loses as little as possible. A zero can absorb the flip without changing the sum.

## Walkthrough

For nums = [-4,-2,3] and k = 3, flip -4 and -2 to get [4,2,3]. One flip remains. Flip 2 to -2, giving a total of 5. Two extra flips on the same number would cancel.

## Complexity

Time O(n log n) for sorting plus O(n) for scanning. Extra space depends on the sorting implementation.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
