# 953. Verifying an Alien Dictionary

[Open on LeetCode](https://leetcode.com/problems/verifying-an-alien-dictionary/)

## The problem

Given words and an alphabet order, determine whether the words are sorted according to that order.

## Start with the basics

Lexicographic comparison checks the first different character. If one word is a prefix of the other, the shorter word comes first. The supplied order assigns a rank to each letter.

## Algorithm

Build a rank table from the alien alphabet. Compare each adjacent pair of words. At the first differing letter, reject if the first word's letter has a higher rank. Also reject a longer word that precedes its own prefix.

## Example

With normal alphabet order, ["apple","app"] is invalid because app must precede apple. ["app","apple"] is valid.

## Cost

Building the rank table takes O(26) time and space. Comparing adjacent words takes O(total characters) time in the worst case.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/verifying-an-alien-dictionary/submissions/2225818155/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/verifying-an-alien-dictionary/submissions/2225818300/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/verifying-an-alien-dictionary/submissions/2225818455/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/verifying-an-alien-dictionary/submissions/2225818652/)
