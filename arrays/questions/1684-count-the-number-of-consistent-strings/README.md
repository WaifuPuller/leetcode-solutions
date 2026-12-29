# 1684. Count the Number of Consistent Strings

[Open the problem on LeetCode](https://leetcode.com/problems/count-the-number-of-consistent-strings/)

## What the problem asks

A word is consistent when every character occurs in the allowed string. Count the consistent words.

## Step-by-step solution

1. Store allowed characters in a set or lookup table.
2. For each word, initially assume it is valid.
3. Check each character. If it is absent from the lookup table, mark the word invalid and stop checking it.
4. Increase the count for valid words and return the count.

## Worked example

With allowed = "ab" and words ["a","bbb","ac"], the first two qualify. The c in ac is absent, so return 2.

## Time and space

O(A + W) time where A is allowed length and W is the total number of characters in words. O(1) auxiliary space for the fixed lowercase alphabet.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
