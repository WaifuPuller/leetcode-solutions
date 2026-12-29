# Shuffle String in Python

## Understanding the task

Each character of s has a destination given by the matching entry of indices. Rearrange the characters into those positions and return the resulting string.

## Code walkthrough

1. Create a result with one empty position per character.
2. Visit each position i in the input.
3. Place s[i] at result[indices[i]]. The indices form a permutation, so every position is filled once.
4. Return the assembled string.

## Language notes

Python strings cannot be changed in place. Use a list and join it at the end.

## Worked example

For s = "code" and indices = [3,1,0,2], put c at 3, o at 1, d at 0 and e at 2. Reading the result gives "d o e c" without spaces, or "doec".

## Time and space

O(n) time and O(n) space for the result, where n is the length of s.

[Accepted on LeetCode](https://leetcode.com/problems/shuffle-string/submissions/2227602703/).
