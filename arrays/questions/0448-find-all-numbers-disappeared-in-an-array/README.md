# 448. Find All Numbers Disappeared in an Array

[Open on LeetCode](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/)

## The problem

Return numbers from 1 through n that do not occur in the array.

## Concepts from the beginning

A set supports fast membership checks and removes duplicate values.

## Step by step

1. Put every input value into a set.
2. Visit all integers from 1 through n.
3. Return those absent from the set.

## Walk through an example

For [4,3,2,7,8,2,3,1], the missing values are [5,6].

## Cost and implementation details

O(n) expected time and O(n) extra space.

The set makes this straightforward at the cost of extra memory.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/submissions/2224627684/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/submissions/2224627763/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/submissions/2224628274/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/find-all-numbers-disappeared-in-an-array/submissions/2224628382/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0448.Find%20All%20Numbers%20Disappeared%20in%20an%20Array/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
