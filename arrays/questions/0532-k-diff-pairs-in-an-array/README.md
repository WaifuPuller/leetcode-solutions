# 532. K-diff Pairs in an Array

[Open on LeetCode](https://leetcode.com/problems/k-diff-pairs-in-an-array/)

## The problem

Count unique pairs of numbers whose absolute difference is k.

## Concepts from the beginning

Store previously seen values and a set of pair representatives to avoid duplicate pairs.

## Step by step

1. For each value, check whether value − k was seen.
2. Also check whether value + k was seen.
3. Add the smaller value of each discovered pair to the answer set.
4. Return the set size.

## Walk through an example

For [3,1,4,1,5] and k=2, the pairs are (1,3) and (3,5), giving 2.

## Cost and implementation details

O(n) expected time and O(n) space.

For k=0 a duplicate value creates exactly one pair.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/k-diff-pairs-in-an-array/submissions/2224655164/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/k-diff-pairs-in-an-array/submissions/2224655256/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/k-diff-pairs-in-an-array/submissions/2224655337/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/k-diff-pairs-in-an-array/submissions/2224655432/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0532.K-diff%20Pairs%20in%20an%20Array/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
