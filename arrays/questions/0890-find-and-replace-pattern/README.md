# 890. Find and Replace Pattern

[Open on LeetCode](https://leetcode.com/problems/find-and-replace-pattern/)

## The problem

Given a list of words and a pattern, return the words that match the pattern after a consistent one-to-one renaming of letters.

## Start with the basics

A pattern describes which positions contain the same letter. For example, abb matches mee because the second and third letters match in both. It does not match aaa because distinct letters cannot map to the same letter.

## Algorithm

For each word, build mappings in both directions between its letters and the pattern letters. Reject a conflict in either mapping. Keep the word if all positions agree.

## Example

With pattern 'abb', 'mee' matches because m maps to a and e maps to b. 'add' also matches. 'ccc' fails because c would have to map to both a and b.

## Cost

For w words of length l, checking all words takes O(w × l) time. The maps have at most 26 entries each, so auxiliary space is O(1) excluding the output.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/find-and-replace-pattern/submissions/2225755624/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/find-and-replace-pattern/submissions/2225754924/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/find-and-replace-pattern/submissions/2225755276/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/find-and-replace-pattern/submissions/2225754521/)
