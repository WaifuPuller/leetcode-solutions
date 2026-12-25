# 446. Arithmetic Slices II - Subsequence

[Open on LeetCode](https://leetcode.com/problems/arithmetic-slices-ii-subsequence/)

## The problem

Count arithmetic subsequences of length at least three. A subsequence preserves order and may skip elements.

## Concepts from the beginning

An arithmetic sequence has a constant difference. Store counts of sequences ending at each index for each difference.

## Step by step

1. For each pair of indices j < i, compute the difference.
2. Extend sequences ending at j with that difference and add them to the answer.
3. Store those extensions plus the new two-element pair at i.

## Walk through an example

For [2,4,6,8], the length-three subsequences [2,4,6] and [4,6,8], [2,4,8] is not valid, and [2,4,6,8] give 3.

## Cost and implementation details

O(n²) expected time and O(n²) space.

Pairs are stored to enable future extensions and are excluded from the answer.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/arithmetic-slices-ii-subsequence/submissions/2224626377/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/arithmetic-slices-ii-subsequence/submissions/2224626489/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/arithmetic-slices-ii-subsequence/submissions/2224626597/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/arithmetic-slices-ii-subsequence/submissions/2224626712/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0446.Arithmetic%20Slices%20II%20-%20Subsequence/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
