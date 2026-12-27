# 963. Minimum Area Rectangle II

[Open on LeetCode](https://leetcode.com/problems/minimum-area-rectangle-ii/)

## The problem

Given points in the plane, find the smallest area of any rectangle whose four corners are among the points. The sides may be tilted. Return zero when none exists.

## Start with the basics

A diagonal joins opposite corners. A rectangle's diagonals have equal length and the same midpoint. The cross product of two side vectors gives the signed area of their parallelogram. Its absolute value is the rectangle's area.

## Algorithm

Group every point pair by the sum of its coordinates and its squared distance. These values identify a common midpoint and diagonal length. Two distinct diagonals in one group form a rectangle. Compute its area from the cross product of two sides and keep the smallest.

## Example

For (0,0), (1,1), (2,0), (1,-1), the diagonals (0,0)-(2,0) and (1,1)-(1,-1) share midpoint (1,0) and length 2. The side vectors (1,1) and (1,-1) give area 2.

## Cost

There are O(n²) point pairs. Comparing diagonals within groups takes at most O(n³) time because each group has at most n/2 diagonals. Ordered-map lookups in C++ add O(n² log n). Storage is O(n²).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-area-rectangle-ii/submissions/2225830247/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-area-rectangle-ii/submissions/2225830389/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-area-rectangle-ii/submissions/2225830546/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-area-rectangle-ii/submissions/2225830841/)
