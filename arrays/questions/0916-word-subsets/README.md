# 916. Word Subsets

[Open on LeetCode](https://leetcode.com/problems/word-subsets/)

## The problem

Return the words in words1 that contain every word in words2 as a multiset of letters. Repeated letters must appear enough times.

## Start with the basics

A multiset records how many times each item appears. Since words contain lowercase English letters, an array of 26 counts can represent a word. The position for a letter is its distance from 'a'.

## Algorithm

Combine words2 into one requirement array. For each letter, keep the maximum count required by any word. Count each word in words1 and include it when every letter count meets the requirement.

## Example

For words2 ["e","oo"], a word needs at least one e and two o letters. "facebook" qualifies, while "google" also qualifies. "amazon" does not have enough o letters.

## Cost

Counting visits every character. With a fixed alphabet, time is O(total characters + 26 × number of words). The count arrays use O(26) auxiliary space, excluding the output.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/word-subsets/submissions/2225786261/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/word-subsets/submissions/2225786436/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/word-subsets/submissions/2225786636/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/word-subsets/submissions/2225786963/)
