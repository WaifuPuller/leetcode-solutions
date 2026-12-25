# 454. 4Sum II

[Open on LeetCode](https://leetcode.com/problems/4sum-ii/)

## The problem

Count choices of one element from each of four arrays whose sum is zero.

## Concepts from the beginning

Pair the first two arrays and count each possible sum. Each pair from the other arrays needs the opposite sum.

## Step by step

1. Count all sums a + b from the first two arrays.
2. For every c and d, look up −(c + d).
3. Add the matching frequency to the answer.

## Walk through an example

For arrays [1], [2], [−1], [−2], the single combination sums to zero.

## Cost and implementation details

O(n²) expected time and O(n²) space for equal lengths n.

Repeated values count as separate index choices.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/4sum-ii/submissions/2224629656/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/4sum-ii/submissions/2224629753/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/4sum-ii/submissions/2224629830/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/4sum-ii/submissions/2224629954/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0454.4Sum%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
