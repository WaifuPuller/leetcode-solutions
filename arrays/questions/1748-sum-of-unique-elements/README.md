# 1748. Sum of Unique Elements

[Open the problem on LeetCode](https://leetcode.com/problems/sum-of-unique-elements/)

## What the problem asks

A unique element appears exactly once in the array. Add all such elements.

## Step-by-step solution

1. Count how often each number appears.
2. Visit the numbers again and check each count.
3. Add a number to the total only when its count is exactly one.
4. Return the total.

## Worked example

For [1,2,3,2], 1 and 3 each appear once, while 2 appears twice. The sum is 1+3=4.

## Time and space

O(n) time. Python uses O(d) space for d distinct numbers. Java and C++ use 101 counters because values are between 0 and 100.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
