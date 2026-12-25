# 720. Longest Word in Dictionary

[Open on LeetCode](https://leetcode.com/problems/longest-word-in-dictionary/)

## The problem

Find the longest word that can be built one letter at a time using words in the list.

## Concepts from the beginning

A word is buildable when all its nonempty prefixes are also present. Check each candidate's prefixes.

## Step by step

1. Store the words in a set or trie.
2. Check that every prefix of a candidate exists.
3. Keep the longest valid word, choosing the alphabetically first on ties.

## Walk through an example

With [w,wo,wor,worl,world], the answer is world.

## Cost and implementation details

Python prefix copying costs O(nL²) time for maximum word length L. Trie versions take O(nL).

A missing prefix prevents building any longer word through it.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/longest-word-in-dictionary/submissions/2224710780/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/longest-word-in-dictionary/submissions/2224710874/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/longest-word-in-dictionary/submissions/2224711609/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/longest-word-in-dictionary/submissions/2224711813/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0720.Longest%20Word%20in%20Dictionary/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
