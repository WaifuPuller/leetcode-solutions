# 491. Non-decreasing Subsequences

[Open on LeetCode](https://leetcode.com/problems/non-decreasing-subsequences/)

## The problem

Return all distinct non-decreasing subsequences of length at least two.

## Concepts from the beginning

Backtracking builds a sequence by choosing or skipping each value. A chosen value must be at least the previous one.

## Step by step

1. Walk through the array recursively.
2. Choose a value when it is at least the last chosen value.
3. Explore skipping it when that does not duplicate an equivalent choice.
4. Copy completed sequences of length at least two.

## Walk through an example

For [4,6,7], results include [4,6], [4,7], [6,7] and [4,6,7].

## Cost and implementation details

Exponential time in the worst case and O(n) recursion space, excluding output.

Duplicate values require care to avoid producing the same subsequence twice.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/non-decreasing-subsequences/submissions/2224640821/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/non-decreasing-subsequences/submissions/2224640907/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/non-decreasing-subsequences/submissions/2224641027/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/non-decreasing-subsequences/submissions/2224641178/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0491.Non-decreasing%20Subsequences/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
