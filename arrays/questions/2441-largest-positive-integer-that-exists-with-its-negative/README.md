# 2441. Largest Positive Integer That Exists With Its Negative

[Open the problem on LeetCode](https://leetcode.com/problems/largest-positive-integer-that-exists-with-its-negative/)

## What the problem asks

Find the largest positive number for which its negative also appears in the array. Return -1 if no such number exists.

## Step-by-step solution

1. Put all numbers in a set so membership checks are fast.
2. Start the best answer at -1, the value required when no pair exists.
3. For each positive number x, check whether -x is in the set. If it is, update the best answer when x is larger.
4. Return the best answer.

## Worked example

For [3,2,-2,5,-3], both 2 and 3 have matching negatives. The largest is 3.

## Time and space

O(n) expected time and O(n) extra space for the set.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
