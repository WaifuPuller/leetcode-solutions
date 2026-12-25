# 594. Longest Harmonious Subsequence

[Open on LeetCode](https://leetcode.com/problems/longest-harmonious-subsequence/)

## The problem

Find the longest subsequence whose maximum and minimum differ by exactly one.

## Concepts from the beginning

Count each value. A valid subsequence can contain only two adjacent values.

## Step by step

1. Count frequencies of all numbers.
2. For each value x, check whether x+1 exists.
3. Maximize the sum of their frequencies.

## Walk through an example

For [1,3,2,2,5,2,3,7], values 2 and 3 give length 5.

## Cost and implementation details

O(n) expected time and O(n) space.

A subsequence containing a single distinct value does not qualify.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/longest-harmonious-subsequence/submissions/2224670432/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/longest-harmonious-subsequence/submissions/2224670522/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/longest-harmonious-subsequence/submissions/2224670618/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/longest-harmonious-subsequence/submissions/2224670730/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0594.Longest%20Harmonious%20Subsequence/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
