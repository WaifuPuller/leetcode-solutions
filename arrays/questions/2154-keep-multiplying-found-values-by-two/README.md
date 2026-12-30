# 2154. Keep Multiplying Found Values by Two

[Open the problem on LeetCode](https://leetcode.com/problems/keep-multiplying-found-values-by-two/)

## What the problem asks

Starting at original, double it whenever it appears in nums. Return the first value that is absent.

## Step-by-step solution

1. Put all values from nums into a set for fast membership checks.
2. While original is in the set, multiply it by two.
3. When it is absent, return it. The positive starting value and finite input guarantee termination.

## Worked example

For nums=[5,3,6,1,12] and original=3, the values are 3, 6, 12 and then 24. Since 24 is absent, return 24.

## Time and space

Building the set takes O(n) expected time and O(n) space. The doubling loop performs at most O(log M) checks where M is the largest input value.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
