# 2293. Min Max Game

[Open the problem on LeetCode](https://leetcode.com/problems/min-max-game/)

## What the problem asks

Repeatedly replace each pair of numbers with its minimum at even output indices and maximum at odd output indices. Return the last remaining number.

## Step-by-step solution

1. While the current array has more than one value, create an array half its length.
2. For each output index i, examine current[2*i] and current[2*i+1].
3. Store the smaller value when i is even and the larger when i is odd.
4. Replace the current array with the new one. Repeat until one value remains.

## Worked example

For [1,3,5,2,4,8,2,2], the rounds produce [1,5,4,2], then [1,4], then [1]. Return 1.

## Time and space

The total number of pairs processed is less than n, so time is O(n). The temporary arrays use O(n) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
