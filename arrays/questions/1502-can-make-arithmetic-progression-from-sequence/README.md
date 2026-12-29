# 1502. Can Make Arithmetic Progression From Sequence

[Open the problem on LeetCode](https://leetcode.com/problems/can-make-arithmetic-progression-from-sequence/)

## What the problem asks

Decide whether the numbers can be rearranged so the difference between each neighboring pair is constant.

## Step-by-step solution

1. Sort the numbers in ascending order. An arithmetic progression can be read in ascending order with a nonnegative difference.
2. Find the difference between the first two numbers.
3. Compare each later neighboring difference with the first one. Return false if any differ.
4. Return true if every difference matches.

## Worked example

For [3,5,1], sorting gives [1,3,5]. Both differences are 2, so return true.

## Time and space

Sorting takes O(n log n) time. The scan takes O(n). Python's sorted copy uses O(n) space. Java and C++ sort the input in place.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
