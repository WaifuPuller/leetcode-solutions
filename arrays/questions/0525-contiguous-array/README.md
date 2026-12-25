# 525. Contiguous Array

[Open on LeetCode](https://leetcode.com/problems/contiguous-array/)

## The problem

Find the longest contiguous subarray containing equal numbers of zeroes and ones.

## Concepts from the beginning

Treat zero as −1 and one as +1. Equal prefix sums enclose a zero-sum interval.

## Step by step

1. Store the initial prefix sum zero at index −1.
2. Add one for a one and subtract one for a zero.
3. When a prefix sum repeats, update the longest distance.
4. Store only the first index for each sum.

## Walk through an example

For [0,1,0], the longest balanced length is 2.

## Cost and implementation details

O(n) expected time and O(n) space.

Keeping the earliest occurrence maximizes the length for each sum.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/contiguous-array/submissions/2224653152/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/contiguous-array/submissions/2224653251/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/contiguous-array/submissions/2224653321/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/contiguous-array/submissions/2224653439/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0525.Contiguous%20Array/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
