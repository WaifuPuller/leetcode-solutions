# 2784. Check if Array is Good

[Open the problem on LeetCode](https://leetcode.com/problems/check-if-array-is-good/)

## What the problem asks

A good array contains every integer from 1 through n once and n one extra time. Check whether the input has exactly those values in any order.

## Step-by-step solution

1. Sort the values so their order is predictable.
2. If the array has m elements, n must be m − 1. Reject n below 1.
3. Check that the first n elements are 1 through n in order.
4. Check that the last element is also n.

## Worked example

For `[3, 1, 3, 2]`, sorting gives `[1, 2, 3, 3]`. Its length is 4, so n = 3. All required values are present and the answer is true.

## Time and space

Sorting takes O(m log m) time. Python creates a sorted copy using O(m) extra space. Java and C++ sort the input in place, with implementation-dependent sorting overhead.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
