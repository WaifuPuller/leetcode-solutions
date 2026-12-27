# 939. Minimum Area Rectangle

[Open on LeetCode](https://leetcode.com/problems/minimum-area-rectangle/)

## The problem

Given distinct points in the plane, find the smallest area of an axis-aligned rectangle with all four corners in the points. Return zero if none exists.

## Start with the basics

An axis-aligned rectangle has horizontal and vertical sides. Its area is width times height. Two points in one vertical column form a possible side of a rectangle.

## Algorithm

Group y coordinates by x coordinate. Visit columns in increasing x order. For every pair of y coordinates in a column, remember the most recent x where that pair appeared. When the pair appears again, the two columns form a rectangle. Keep the smallest area.

## Example

For points (1,1), (1,3), (4,1), (4,3), the y pair (1,3) appears at x = 1 and x = 4. Width is 3 and height is 2, so area is 6.

## Cost

There are at most O(n²) pairs. Hash-map versions take O(n²) expected time and space in the worst case. The C++ ordered map adds a logarithmic factor to pair lookups.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-area-rectangle/submissions/2225804357/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-area-rectangle/submissions/2225804532/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-area-rectangle/submissions/2225804723/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/minimum-area-rectangle/submissions/2225805042/)
