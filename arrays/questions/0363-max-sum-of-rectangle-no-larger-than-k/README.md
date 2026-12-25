# 363. Max Sum of Rectangle No Larger Than K

[Open on LeetCode](https://leetcode.com/problems/max-sum-of-rectangle-no-larger-than-k/)

## The problem

Find the largest sum of a nonempty rectangle in a matrix that does not exceed k.

## Concepts from the beginning

Fix two row boundaries and add their columns. The problem becomes finding the best one dimensional subarray sum at most k.

## Step by step

1. For each top row, initialize column totals to zero.
2. Extend the bottom row and add its values to the totals.
3. Scan the totals with a running prefix sum. Find the smallest earlier prefix at least running sum minus k.
4. Subtract that prefix to get the largest valid sum ending here, then store the current prefix.

## Walk through an example

For [[1,0,1],[0,-2,3]] and k=2, the rectangle containing [0,-2,3] sums to 1. A rectangle with sum 2 is available in the first row, so the answer is 2.

## Cost and implementation details

With an ordered set, O(rows²·columns·log columns) time and O(columns) space. The Python sorted list can take O(columns) per insertion.

A prefix difference represents a contiguous column range. If the sum equals k, no better answer is possible.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/max-sum-of-rectangle-no-larger-than-k/submissions/2224610179/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/max-sum-of-rectangle-no-larger-than-k/submissions/2224610324/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/max-sum-of-rectangle-no-larger-than-k/submissions/2224610444/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/max-sum-of-rectangle-no-larger-than-k/submissions/2224610570/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0363.Max%20Sum%20of%20Rectangle%20No%20Larger%20Than%20K/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
