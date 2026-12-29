# 1394. Find Lucky Integer in an Array

[Open the problem on LeetCode](https://leetcode.com/problems/find-lucky-integer-in-an-array/)

## What the problem asks

A lucky integer appears exactly as many times as its value. Return the largest lucky integer, or -1 if none exists.

## Step-by-step solution

1. Count how many times each value appears in a map.
2. Start the answer at -1, meaning no lucky integer has been found.
3. For each value and its count, check whether they are equal.
4. Keep the largest matching value and return it.

## Worked example

For [1,2,2,3,3,3], 1 occurs once, 2 twice and 3 three times. All are lucky, so return 3.

## Time and space

Expected time is O(n) and space is O(n) for the frequency map.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
