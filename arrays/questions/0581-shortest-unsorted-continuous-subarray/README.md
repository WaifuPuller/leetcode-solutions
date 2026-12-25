# 581. Shortest Unsorted Continuous Subarray

[Open on LeetCode](https://leetcode.com/problems/shortest-unsorted-continuous-subarray/)

## The problem

Find the length of the shortest contiguous segment that must be sorted to sort the whole array.

## Concepts from the beginning

Compare the array with a sorted copy. The first and last mismatches delimit the segment.

## Step by step

1. Make a sorted copy.
2. Move the left pointer past matching values.
3. Move the right pointer backward past matching values.
4. Return the length between the mismatches, or zero if already sorted.

## Walk through an example

For [2,6,4,8,10,9,15], indices 1 through 5 need sorting, giving 5.

## Cost and implementation details

O(n log n) time and O(n) space.

The sorted copy makes the boundary argument easy to follow.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-unsorted-continuous-subarray/submissions/2224674420/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-unsorted-continuous-subarray/submissions/2224674509/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-unsorted-continuous-subarray/submissions/2224674606/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-unsorted-continuous-subarray/submissions/2224674711/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0500-0599/0581.Shortest%20Unsorted%20Continuous%20Subarray/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
