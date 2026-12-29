# 1608. Special Array With X Elements Greater Than or Equal X

[Open the problem on LeetCode](https://leetcode.com/problems/special-array-with-x-elements-greater-than-or-equal-x/)

## What the problem asks

Find a positive integer x such that exactly x values in nums are at least x. Return x if it exists, or -1 otherwise.

## Step-by-step solution

1. Try each x from 1 through the number of elements. A valid x cannot exceed that number.
2. Count the values greater than or equal to x.
3. If the count equals x, return x immediately.
4. If no candidate works, return -1.

## Worked example

For [3,5], x=1 gives count 2 and x=2 also gives count 2. Return 2.

## Time and space

O(n²) time in the worst case for n candidates and O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
