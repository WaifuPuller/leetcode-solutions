# 904. Fruit Into Baskets

[Open on LeetCode](https://leetcode.com/problems/fruit-into-baskets/)

## The problem

Given a row of fruit trees, collect from a consecutive run of trees. Each tree has one fruit type and your two baskets each hold one type. Find the longest run containing at most two distinct types.

## Start with the basics

A window is a consecutive part of an array. Its left and right indexes mark the first and last included trees. A frequency map records how many trees of each type are in the window.

## Algorithm

Move the right edge forward one tree at a time. Add its type to the map. If more than two types are present, move the left edge forward and remove counts until only two remain. Track the largest valid window length.

## Example

For [1,2,3,2,2], adding 3 creates three types. Remove 1 from the left, leaving [2,3]. The window can then grow to [2,3,2,2], length 4.

## Cost

Each edge moves forward at most n times. Expected time is O(n), and the map holds at most three types temporarily, so extra space is O(1).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/fruit-into-baskets/submissions/2225773062/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/fruit-into-baskets/submissions/2225772307/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/fruit-into-baskets/submissions/2225772630/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/fruit-into-baskets/submissions/2225771980/)
