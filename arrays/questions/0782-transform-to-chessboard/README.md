# 782. Transform to Chessboard

[Open on LeetCode](https://leetcode.com/problems/transform-to-chessboard/)

**Verification pending.** Only languages explicitly marked Accepted have a confirmed LeetCode submission.

## The problem

Find the minimum row and column swaps needed to turn a binary square board into a chessboard, or −1 if impossible.

## Concepts from the beginning

Every row must equal the first row or its complement, and likewise for columns. Count mismatches against alternating patterns.

## Step by step

1. Check that rows and columns match one of two complementary patterns.
2. Check that the number of each pattern permits alternation.
3. Count swaps needed for row and column arrangements.
4. Add the two counts.

## Walk through an example

A board [[0,1],[1,0]] is already a chessboard, so return 0.

## Cost and implementation details

O(n²) time. Bitmask versions use O(1) machine words for the patterns.

A swap exchanges two misplaced rows or columns.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · Verification pending
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · Verification pending
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · Verification pending
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · Verification pending

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0782.Transform%20to%20Chessboard/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
