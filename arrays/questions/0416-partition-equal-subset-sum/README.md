# 416. Partition Equal Subset Sum

[Open on LeetCode](https://leetcode.com/problems/partition-equal-subset-sum/)

## The problem

Determine whether the array can be divided into two subsets with equal sums.

## Concepts from the beginning

If the total is even, look for a subset totaling half of it. A boolean table records which totals are reachable.

## Step by step

1. Compute the total and return false if it is odd.
2. Set the empty subset's sum to reachable.
3. For each value, mark each total reachable if it was already reachable or could be made by adding the value.
4. Return whether half the total is reachable.

## Walk through an example

For [1,5,11,5], the total is 22. The subset [11] reaches 11, and [1,5,5] reaches the other 11.

## Cost and implementation details

O(n·S) time for half-sum S. The 2D table uses O(n·S) space, while a reverse updated 1D table uses O(S).

Each number can be used only once, so transitions must read the previous row or update a 1D table backward.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/partition-equal-subset-sum/submissions/2224621092/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/partition-equal-subset-sum/submissions/2224621186/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/partition-equal-subset-sum/submissions/2224621287/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/partition-equal-subset-sum/submissions/2224621400/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0416.Partition%20Equal%20Subset%20Sum/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
