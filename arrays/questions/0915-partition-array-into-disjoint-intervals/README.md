# 915. Partition Array into Disjoint Intervals

[Open on LeetCode](https://leetcode.com/problems/partition-array-into-disjoint-intervals/)

## The problem

Split nums into a nonempty left part and a nonempty right part so every value in the left part is at most every value in the right part. Return the smallest possible length of the left part.

## Start with the basics

A partition is a split between two positions. The maximum of the left part must be at most the minimum of the right part. The problem guarantees a valid split exists.

## Algorithm

Track the maximum of the proposed left part and the maximum seen so far. When a new value is smaller than the left maximum, the split must move past that value. Extend the left part and set its maximum to the maximum previously seen. Continue scanning.

## Example

For [5,0,3,8,6], start with left [5]. The value 0 is smaller than 5, so include it. The value 3 is also smaller than 5, so include it too. The remaining [8,6] are at least 5. The answer is 3.

## Cost

The scan takes O(n) time and O(1) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/partition-array-into-disjoint-intervals/submissions/2225785139/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/partition-array-into-disjoint-intervals/submissions/2225785259/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/partition-array-into-disjoint-intervals/submissions/2225785417/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/partition-array-into-disjoint-intervals/submissions/2225785562/)
