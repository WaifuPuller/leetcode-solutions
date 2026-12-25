# 665. Non-decreasing Array

[Open on LeetCode](https://leetcode.com/problems/non-decreasing-array/)

## The problem

Check whether an array can become non-decreasing by changing at most one value.

## Concepts from the beginning

At the first descending adjacent pair, try lowering the earlier value or raising the later value. Check whether the whole array is then sorted.

## Step by step

1. Find the first index with nums[i] > nums[i+1].
2. Try setting nums[i] to nums[i+1] and check order.
3. If that fails, try setting nums[i+1] to the original nums[i].
4. Return whether the resulting array is non-decreasing.

## Walk through an example

For [4,2,3], lowering 4 to 2 gives [2,2,3], so return true.

## Cost and implementation details

O(n) time and O(1) auxiliary space.

The implementations may modify the input. Python greedily fixes each descending pair; the other versions check the two choices at the first violation.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/non-decreasing-array/submissions/2224688330/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/non-decreasing-array/submissions/2224688451/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/non-decreasing-array/submissions/2224688524/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/non-decreasing-array/submissions/2224688631/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0665.Non-decreasing%20Array/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
