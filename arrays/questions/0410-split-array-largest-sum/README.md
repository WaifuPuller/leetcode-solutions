# 410. Split Array Largest Sum

[Open on LeetCode](https://leetcode.com/problems/split-array-largest-sum/)

## The problem

Split a nonnegative array into k nonempty contiguous parts while minimizing the largest part sum.

## Concepts from the beginning

Binary search the allowed maximum sum. A greedy pass counts how many parts are needed for a proposed limit.

## Step by step

1. Set the lower bound to the largest element and the upper bound to the total sum.
2. For a trial limit, scan left to right, starting a new part when the next value would exceed it.
3. If at most k parts are needed, keep the lower half. Otherwise increase the lower bound.
4. Return the smallest feasible limit.

## Walk through an example

For [7,2,5,10,8] and k=2, limit 18 allows [7,2,5] and [10,8]. A smaller limit cannot split it into two valid parts.

## Cost and implementation details

O(n log S) time for total sum S and O(1) extra space.

A feasible split into fewer than k parts can be divided further because values are nonnegative and k is at most n.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/split-array-largest-sum/submissions/2224619366/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/split-array-largest-sum/submissions/2224619463/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/split-array-largest-sum/submissions/2224619566/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/split-array-largest-sum/submissions/2224619676/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0410.Split%20Array%20Largest%20Sum/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
