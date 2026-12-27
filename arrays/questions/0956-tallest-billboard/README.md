# 956. Tallest Billboard

[Open on LeetCode](https://leetcode.com/problems/tallest-billboard/)

## The problem

Choose disjoint sets of rods to build two supports of equal height. Return the greatest possible common height.

## Start with the basics

A dynamic programming state summarizes a choice so far. Here the state is the height difference between supports, and its value is the greatest shorter support height for that difference.

## Algorithm

Start with difference zero and shorter height zero. For each rod, consider skipping it, adding it to the taller support, or adding it to the shorter support. Keep the greatest shorter height for each resulting difference. The value at difference zero is the answer.

## Example

For rods [1,2,3,6], one support can use 6 and the other 1+2+3. The common height is 6.

## Cost

If S is the sum of rods, differences range from 0 to S. The map-based DP takes O(nS) expected time and O(S) space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/tallest-billboard/submissions/2225825463/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/tallest-billboard/submissions/2225825576/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/tallest-billboard/submissions/2225825758/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/tallest-billboard/submissions/2225825959/)
