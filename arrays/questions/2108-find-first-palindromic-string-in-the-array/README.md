# 2108. Find First Palindromic String in the Array

[Open the problem on LeetCode](https://leetcode.com/problems/find-first-palindromic-string-in-the-array/)

## What the problem asks

A palindrome reads the same forward and backward. Return the first palindrome in words, or the empty string if none exists.

## Step-by-step solution

1. Visit the words in their original order.
2. Reverse a copy of the current word.
3. Compare the copy with the original. If they match, return the word immediately.
4. If every word fails, return the empty string.

## Worked example

For ["abc","car","ada","racecar"], abc and car differ from their reversals. ada equals its reversal, so return ada before checking racecar.

## Time and space

If n is the number of words and L the maximum length, reversing and comparing take O(nL) time in the worst case. A reversed copy uses O(L) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
