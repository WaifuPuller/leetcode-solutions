# 674. Longest Continuous Increasing Subsequence

[Open on LeetCode](https://leetcode.com/problems/longest-continuous-increasing-subsequence/)

## The problem

Find the longest contiguous strictly increasing run.

## Concepts from the beginning

Track the length of the current run and the longest run so far.

## Step by step

1. Start with a run of length one.
2. Extend when the next value is larger than its predecessor.
3. Reset to one otherwise and update the best length.

## Walk through an example

For [1,3,5,4,7], the longest run has length 3.

## Cost and implementation details

O(n) time and O(1) auxiliary space.

The input is nonempty under the problem constraints.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/longest-continuous-increasing-subsequence/submissions/2224692245/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/longest-continuous-increasing-subsequence/submissions/2224692373/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/longest-continuous-increasing-subsequence/submissions/2224692495/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/longest-continuous-increasing-subsequence/submissions/2224693262/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0674.Longest%20Continuous%20Increasing%20Subsequence/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
