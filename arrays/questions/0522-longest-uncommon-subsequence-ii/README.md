# 522. Longest Uncommon Subsequence II

[Open on LeetCode](https://leetcode.com/problems/longest-uncommon-subsequence-ii/)

## The problem

Find the length of the longest string that is not a subsequence of any other string in the list.

## Concepts from the beginning

A subsequence can be formed by deleting characters without changing the order. Test each candidate against all other strings.

## Step by step

1. For each string, compare it with every other string.
2. Use two pointers to test whether the candidate is a subsequence.
3. If no other string contains it as a subsequence, consider its length.

## Walk through an example

For [aba,cdc,eae], every string has length 3 and none is a subsequence of another, so return 3.

## Cost and implementation details

O(n²L) time for maximum length L and O(1) extra space.

Identical strings disqualify one another.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/longest-uncommon-subsequence-ii/submissions/2224650993/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/longest-uncommon-subsequence-ii/submissions/2224651098/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/longest-uncommon-subsequence-ii/submissions/2224651218/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/longest-uncommon-subsequence-ii/submissions/2224651332/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0522.Longest%20Uncommon%20Subsequence%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
