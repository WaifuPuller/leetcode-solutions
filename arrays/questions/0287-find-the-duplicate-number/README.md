# 287. Find the Duplicate Number

[Open on LeetCode](https://leetcode.com/problems/find-the-duplicate-number/)

## The problem

Find the repeated number in an array of n+1 values where every value is between 1 and n.

## Concepts from the beginning

For a candidate value mid, count how many values are at most mid. A count greater than mid means the duplicate lies in the lower range.

## Step by step

1. Set the search bounds to 1 and n.
2. Count values at most the middle candidate.
3. If the count exceeds the candidate, keep the lower half including mid. Otherwise keep the upper half.
4. Return the single remaining candidate.

## Walk through an example

For [1,3,4,2,2], candidate 2 has three values at most 2. Since 3 exceeds 2, search 1 through 2. Candidate 1 has only one, so return 2.

## Cost and implementation details

O(n log n) time and O(1) auxiliary space.

The input remains unchanged. The counting rule identifies the range containing the repeated value.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/find-the-duplicate-number/submissions/2224590428/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/find-the-duplicate-number/submissions/2224590516/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/find-the-duplicate-number/submissions/2224590601/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/find-the-duplicate-number/submissions/2224590702/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0200-0299/0287.Find%20the%20Duplicate%20Number/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
