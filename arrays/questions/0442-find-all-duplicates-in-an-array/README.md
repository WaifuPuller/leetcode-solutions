# 442. Find All Duplicates in an Array

[Open on LeetCode](https://leetcode.com/problems/find-all-duplicates-in-an-array/)

## The problem

Find values appearing twice in an array of length n containing values from 1 through n.

## Concepts from the beginning

Each value has a natural position at index value minus one. Move values into their natural positions when possible.

## Step by step

1. Visit each index.
2. Swap its value into its natural position until that position already holds the same value.
3. Collect values whose final position does not match.

## Walk through an example

For [4,3,2,7,8,2,3,1], the misplaced values are 3 and 2.

## Cost and implementation details

O(n) time and O(1) auxiliary space excluding the result.

Each successful swap places at least one value correctly. This changes the input.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/find-all-duplicates-in-an-array/submissions/2224625631/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/find-all-duplicates-in-an-array/submissions/2224625714/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/find-all-duplicates-in-an-array/submissions/2224625806/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/find-all-duplicates-in-an-array/submissions/2224625935/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0442.Find%20All%20Duplicates%20in%20an%20Array/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
