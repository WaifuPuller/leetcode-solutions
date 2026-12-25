# 698. Partition to K Equal Sum Subsets

[Open on LeetCode](https://leetcode.com/problems/partition-to-k-equal-sum-subsets/)

## The problem

Determine whether numbers can be partitioned into k nonempty subsets of equal sum.

## Concepts from the beginning

The total must be divisible by k. Backtracking assigns values to buckets without exceeding the target.

## Step by step

1. Compute the target sum per bucket and reject indivisible totals.
2. Sort numbers descending to place large values first.
3. Try each distinct bucket sum for the next number.
4. Undo failed placements and return true when all numbers are assigned.

## Walk through an example

For [4,3,2,3,5,2,1] and k=4, each subset can sum to 5.

## Cost and implementation details

Exponential worst-case time and O(n+k) auxiliary space.

Skipping buckets with equal sums avoids equivalent branches.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/partition-to-k-equal-sum-subsets/submissions/2224702068/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/partition-to-k-equal-sum-subsets/submissions/2224702216/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/partition-to-k-equal-sum-subsets/submissions/2224702354/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/partition-to-k-equal-sum-subsets/submissions/2224702494/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0600-0699/0698.Partition%20to%20K%20Equal%20Sum%20Subsets/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
