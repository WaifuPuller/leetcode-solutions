# 472. Concatenated Words

[Open on LeetCode](https://leetcode.com/problems/concatenated-words/)

## The problem

Find words that can be formed by joining two or more other words in the list.

## Concepts from the beginning

Use a set for fast word lookup. For each word, mark which prefixes can be split into dictionary words, while excluding the entire word as a single piece.

## Step by step

1. Put all words in a set.
2. For each word, mark the empty prefix as reachable.
3. Try every earlier split point for each prefix, excluding the whole word as one piece.
4. Return words whose full length is reachable.

## Walk through an example

With [cat, dog, catdog], catdog can be split after cat and is returned.

## Cost and implementation details

O(N L³) time with substring copying and O(NL + L) storage for N words of maximum length L.

A word is checked before insertion so it cannot match itself as a single piece.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/concatenated-words/submissions/2224635591/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/concatenated-words/submissions/2224635726/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/concatenated-words/submissions/2224635843/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/concatenated-words/submissions/2224635957/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0472.Concatenated%20Words/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
