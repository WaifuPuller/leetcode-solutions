# 368. Largest Divisible Subset

[Open on LeetCode](https://leetcode.com/problems/largest-divisible-subset/)

## The problem

Return a largest subset in which every pair of values has one value divisible by the other.

## Concepts from the beginning

After sorting, a divisible chain can be extended from an earlier value. Dynamic programming stores the longest chain ending at each position.

## Step by step

1. Sort the numbers and initialize every chain length to one.
2. For each position i, inspect earlier positions j. If nums[i] is divisible by nums[j], consider extending the chain at j.
3. Remember the position with the longest chain.
4. Walk backward through compatible values with decreasing chain lengths to reconstruct the subset.

## Walk through an example

For [1,2,4,8], each value extends the chain before it, so all four values form a valid subset.

## Cost and implementation details

O(n²) time and O(n) space for chain lengths.

A value divisible by the last value in a chain is also divisible by the earlier chain values.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/largest-divisible-subset/submissions/2224610879/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/largest-divisible-subset/submissions/2224611002/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/largest-divisible-subset/submissions/2224611115/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/largest-divisible-subset/submissions/2224611266/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0368.Largest%20Divisible%20Subset/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
