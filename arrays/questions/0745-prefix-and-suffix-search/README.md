# 745. Prefix and Suffix Search

[Open on LeetCode](https://leetcode.com/problems/prefix-and-suffix-search/)

## The problem

Implement queries for the largest index of a word with a given prefix and suffix.

## Concepts from the beginning

Precompute or index prefixes and suffixes. A matching word must appear in both groups.

## Step by step

1. Enumerate each word's prefixes and suffixes.
2. Record their matching word indices.
3. For a query, find the largest index matching both parts, or −1 if none.

## Walk through an example

For [apple], prefix a and suffix e match index 0.

## Cost and implementation details

O(nL) index entries for n words of length L. Each query scans at most the smaller candidate list; repeated queries are cached.

Python stores lists of indices and checks candidates from largest to smallest. Java and C++ use their own precomputed indexes.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/prefix-and-suffix-search/submissions/2224718649/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/prefix-and-suffix-search/submissions/2224718818/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/prefix-and-suffix-search/submissions/2224719039/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/prefix-and-suffix-search/submissions/2224719224/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0745.Prefix%20and%20Suffix%20Search/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
