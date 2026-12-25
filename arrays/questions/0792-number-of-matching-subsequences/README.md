# 792. Number of Matching Subsequences

[Open on LeetCode](https://leetcode.com/problems/number-of-matching-subsequences/)

**Verification pending.** Only languages explicitly marked Accepted have a confirmed LeetCode submission.

## The problem

Count how many words are subsequences of a given string.

## Concepts from the beginning

Group unfinished words by their next required character. Scanning the string advances only the matching group.

## Step by step

1. Place each word in a bucket for its first character.
2. For each character in the string, process the current bucket.
3. Count completed words and move the others to their next-character bucket.

## Walk through an example

For s=abc and words [a,bb,acd,ace], only a matches.

## Cost and implementation details

O(total word lengths + length of s) logical advances, with extra substring-copy cost in Python.

Process only the bucket's original size so a word cannot use the same character twice.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Verification pending
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Verification pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Verification pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Verification pending

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0792.Number%20of%20Matching%20Subsequences/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
