# 213. House Robber II

[Open on LeetCode](https://leetcode.com/problems/house-robber-ii/)

## The problem

Maximize the amount robbed from houses arranged in a circle, without choosing adjacent houses.

## Concepts from the beginning

The first and last houses are neighbors, so any valid choice excludes at least one of them. Solve two linear ranges.

## Step by step

1. If there is only one house, return its value.
2. Compute the best result for houses from index 0 through n-2, then for indices 1 through n-1.
3. Within a range, track the best result when skipping the current house and when taking it.
4. Return the larger of the two range results.

## Walk through an example

For [2,3,2], the first range [2,3] gives 3 and the second [3,2] also gives 3. Taking both end houses is forbidden.

## Cost and implementation details

O(n) time. The running state uses O(1) space, though Python slices can allocate O(n) space.

When taking a house, add its value to the previous skip state. When skipping it, keep the better previous state.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/house-robber-ii/submissions/2224582693/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/house-robber-ii/submissions/2224582800/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/house-robber-ii/submissions/2224582866/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/house-robber-ii/submissions/2224582963/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0200-0299/0213.House%20Robber%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
