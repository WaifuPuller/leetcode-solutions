# 893. Groups of Special-Equivalent Strings

[Open on LeetCode](https://leetcode.com/problems/groups-of-special-equivalent-strings/)

## The problem

Two equal-length strings are special-equivalent if swapping characters at indices of the same parity can make them equal. Count the distinct groups of equivalent words.

## Start with the basics

Indices start at zero. Even positions are 0, 2, 4 and so on, and odd positions are 1, 3, 5. Swapping within a parity can rearrange those characters in any order. The counts of each letter in each parity must match.

## Algorithm

Separate each word's even-indexed and odd-indexed characters. Sort each part to create a canonical signature. Count the distinct pairs of signatures.

## Example

For 'abc' and 'cba', the even letters are a and c in both words, and the odd letter is b. Their signatures match, so they belong to the same group.

## Cost

For w words of length l, sorting characters costs O(w × l log l). Hash-based groups have expected O(w × l) additional work. The C++ ordered set can add O(w × l log w) comparison work. Stored signatures use O(w × l) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/groups-of-special-equivalent-strings/submissions/2225761427/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/groups-of-special-equivalent-strings/submissions/2225761719/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/groups-of-special-equivalent-strings/submissions/2225762494/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/groups-of-special-equivalent-strings/submissions/2225762918/)
