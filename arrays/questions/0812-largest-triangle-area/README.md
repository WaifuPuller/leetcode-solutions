# 812. Largest Triangle Area

[Open on LeetCode](https://leetcode.com/problems/largest-triangle-area/)

## The problem

Find the largest triangle area formed by three points from a list of 2D coordinates.

## Concepts from the beginning

The absolute cross product of two edges equals twice the triangle's area.

## Step by step

1. Try every triple of points.
2. Form two vectors from the first point to the other two.
3. Take half the absolute cross product and keep the largest area.

## Walk through an example

Points (0,0), (0,2), (2,0) form a triangle of area 2.

## Cost and implementation details

O(n³) time and O(1) space.

Repeated or collinear points contribute zero area.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/largest-triangle-area/submissions/2225660075/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/largest-triangle-area/submissions/2225659393/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/largest-triangle-area/submissions/2225659744/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/largest-triangle-area/submissions/2225659037/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0800-0899/0812.Largest%20Triangle%20Area/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
