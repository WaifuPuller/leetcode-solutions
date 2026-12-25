# 414. Third Maximum Number

[Open on LeetCode](https://leetcode.com/problems/third-maximum-number/)

## The problem

Return the third distinct maximum value, or the maximum if fewer than three distinct values exist.

## Concepts from the beginning

Keep the three largest distinct values seen so far in descending order.

## Step by step

1. Initialize three slots with a value smaller than any input.
2. Skip a number already in a slot.
3. Insert a new number into its correct slot, shifting smaller values down.
4. Return the third slot if it was filled, otherwise return the first.

## Walk through an example

For [2,2,3,1], the distinct values are 3,2,1, so return 1.

## Cost and implementation details

O(n) time and O(1) space.

Skipping duplicates is essential because the requested maximum is distinct.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/third-maximum-number/submissions/2224620530/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/third-maximum-number/submissions/2224620624/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/third-maximum-number/submissions/2224620733/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/third-maximum-number/submissions/2224620853/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0414.Third%20Maximum%20Number/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
