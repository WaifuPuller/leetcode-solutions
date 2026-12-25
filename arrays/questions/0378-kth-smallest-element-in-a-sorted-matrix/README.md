# 378. Kth Smallest Element in a Sorted Matrix

[Open on LeetCode](https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix/)

## The problem

Find the kth smallest value in a matrix sorted by rows and columns.

## Concepts from the beginning

Binary search the value range. For a candidate value, count how many matrix entries are at most that value.

## Step by step

1. Set the search bounds to the top left and bottom right values.
2. For the middle value, count entries at most it by walking from the bottom left.
3. If the count reaches k, keep the lower half including the middle. Otherwise search above it.
4. Return the remaining value.

## Walk through an example

For [[1,5,9],[10,11,13],[12,13,15]] and k=8, the sorted values put 13 in the eighth position.

## Cost and implementation details

O(n log R) time for an n by n matrix and value range R, and O(1) auxiliary space.

The count can skip a whole column segment because columns are sorted.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix/submissions/2224612770/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix/submissions/2224612872/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix/submissions/2224612976/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix/submissions/2224613121/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0378.Kth%20Smallest%20Element%20in%20a%20Sorted%20Matrix/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
