# 81. Search in Rotated Sorted Array II

[Open on LeetCode](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/)

## The problem

Search for a target in a rotated sorted array that may contain duplicates. Return whether it appears.

## Concepts from the beginning

Binary search narrows a range. Rotation can split the sorted order, and equal values sometimes hide which side is sorted.

## Step by step

1. Start with the entire array between left and right.
2. Compare the middle value with the right value to identify a sorted side.
3. If the target lies in that sorted side, keep it. Otherwise keep the other side.
4. When the middle and right values are equal, move the right boundary one step left. Compare the final remaining value with the target.

## Walk through an example

For [2,5,6,0,0,1,2] and target 0, the middle is 0. The right side can contain the target, so the search keeps narrowing until it finds 0.

## Cost and implementation details

O(log n) time when the sorted side is identifiable. Duplicates can cause O(n) time. O(1) extra space.

The code uses a bit shift by one to compute the integer midpoint.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/submissions/2224572098/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/submissions/2224572208/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/submissions/2224572312/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/submissions/2224572442/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0000-0099/0081.Search%20in%20Rotated%20Sorted%20Array%20II/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
