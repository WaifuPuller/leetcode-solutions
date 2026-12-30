# 2053. Kth Distinct String in an Array

[Open the problem on LeetCode](https://leetcode.com/problems/kth-distinct-string-in-an-array/)

## What the problem asks

A distinct string appears exactly once in the array. Return the kth such string in original order, or an empty string if fewer than k exist.

## Step-by-step solution

1. Create a map from each string to its occurrence count.
2. Visit every string and increase its count.
3. Walk through the array again in its original order. For each string with count 1, decrease k.
4. When k reaches zero, return that string. If the loop ends first, return the empty string.

## Worked example

For ["d","b","c","b","c","a"] and k=2, counts are d:1, b:2, c:2, a:1. The first distinct string is d and the second is a, so return a.

## Time and space

Two passes take O(n) expected time with a hash map, treating the short strings as constant size. The map uses O(n) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
