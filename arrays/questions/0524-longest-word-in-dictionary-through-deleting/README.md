# 524. Longest Word in Dictionary through Deleting

[Open on LeetCode](https://leetcode.com/problems/longest-word-in-dictionary-through-deleting/)

## The problem

Find the longest dictionary word that is a subsequence of the given string, breaking ties lexicographically.

## Concepts from the beginning

Scan with two pointers to check whether a word can be formed by deleting characters.

## Step by step

1. Test each dictionary word against the input string.
2. Keep the longest valid word.
3. For equal lengths, keep the alphabetically smaller word.

## Walk through an example

For s=abpcplea and [ale,apple,monkey,plea], return apple.

## Cost and implementation details

O(D × (L + W)) time as a simple upper bound for D words, input length L and word length W.

An empty string is returned when no dictionary word qualifies.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/longest-word-in-dictionary-through-deleting/submissions/2224652492/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/longest-word-in-dictionary-through-deleting/submissions/2224652591/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/longest-word-in-dictionary-through-deleting/submissions/2224652713/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/longest-word-in-dictionary-through-deleting/submissions/2224652859/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0524.Longest%20Word%20in%20Dictionary%20through%20Deleting/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
