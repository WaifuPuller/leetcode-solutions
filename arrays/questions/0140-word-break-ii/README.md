# 140. Word Break II

[Open on LeetCode](https://leetcode.com/problems/word-break-ii/)

## The problem

Return every sentence formed by splitting s into words from wordDict. Insert spaces between the words.

## Concepts from the beginning

A recursive search tries a word at the current position. Memoization saves the sentences for each starting position so repeated suffixes are solved once.

## Step by step

1. Put the dictionary words into a set for fast membership checks.
2. Define dfs(start) to return all sentences for the suffix starting at start. The empty suffix has one valid completion, an empty string.
3. Try every ending position. When the substring is a word, combine it with each sentence returned for the remaining suffix.
4. Save the list for start in the memo and return it. Begin with start zero.

## Walk through an example

For s='catsanddog' and words ['cat','cats','and','sand','dog'], choosing 'cat' leads to 'sand dog'. Choosing 'cats' leads to 'and dog'. Return both sentences.

## Cost and implementation details

The number of sentences can be exponential. Time and space depend on the number and length of generated strings, plus substring checks.

The empty string in the base case lets the last word form a complete sentence without a trailing space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/word-break-ii/submissions/2224581322/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/word-break-ii/submissions/2224581418/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/word-break-ii/submissions/2224581524/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/word-break-ii/submissions/2224581681/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0100-0199/0140.Word%20Break%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
