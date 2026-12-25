# 718. Maximum Length of Repeated Subarray

[Open on LeetCode](https://leetcode.com/problems/maximum-length-of-repeated-subarray/)

## The problem

Find the longest common contiguous subarray of two arrays.

## Concepts from the beginning

A table entry records the length of a matching suffix ending at the two positions.

## Step by step

1. Initialize a table of zeros.
2. When two values match, extend the diagonal previous match by one.
3. Track the largest table entry.

## Walk through an example

For [1,2,3,2,1] and [3,2,1,4,7], the common subarray [3,2,1] has length 3.

## Cost and implementation details

O(mn) time and O(mn) space for the table.

A mismatch leaves the entry at zero because the match must be contiguous.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-length-of-repeated-subarray/submissions/2224709202/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-length-of-repeated-subarray/submissions/2224709342/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-length-of-repeated-subarray/submissions/2224709479/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/maximum-length-of-repeated-subarray/submissions/2224709620/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0718.Maximum%20Length%20of%20Repeated%20Subarray/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
