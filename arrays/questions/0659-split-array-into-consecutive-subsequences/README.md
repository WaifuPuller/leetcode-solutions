# 659. Split Array into Consecutive Subsequences

[Open on LeetCode](https://leetcode.com/problems/split-array-into-consecutive-subsequences/)

## The problem

Determine whether a sorted array can be split into consecutive subsequences of length at least three.

## Concepts from the beginning

Extend a subsequence ending at the previous value whenever possible. Otherwise start a new one. Track the shortest ending lengths.

## Step by step

1. For each number, check sequences ending at number minus one.
2. Extend the shortest such sequence if one exists.
3. Otherwise start a new sequence of length one.
4. Check that every remaining sequence has length at least three.

## Walk through an example

For [1,2,3,3,4,5], the values can form [1,2,3] and [3,4,5].

## Cost and implementation details

O(n log n) time with heaps and O(n) space.

Python counts unused values and sequence endings. Java and C++ use heaps of sequence lengths.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/split-array-into-consecutive-subsequences/submissions/2224686749/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/split-array-into-consecutive-subsequences/submissions/2224686881/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/split-array-into-consecutive-subsequences/submissions/2224687018/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/split-array-into-consecutive-subsequences/submissions/2224687162/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0659.Split%20Array%20into%20Consecutive%20Subsequences/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
