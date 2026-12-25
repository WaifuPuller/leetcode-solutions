# 497. Random Point in Non-overlapping Rectangles

[Open on LeetCode](https://leetcode.com/problems/random-point-in-non-overlapping-rectangles/)

## The problem

Choose a uniformly random integer point from a set of non-overlapping rectangles.

## Concepts from the beginning

Count the lattice points in each rectangle and build prefix totals. A random rank selects a rectangle with probability proportional to its point count.

## Step by step

1. Compute each rectangle's inclusive width and height.
2. Build cumulative point counts.
3. Draw a random rank and binary search the cumulative counts.
4. Choose an integer x and y uniformly inside the selected rectangle.

## Walk through an example

A rectangle with 4 points is selected twice as often as one with 2 points.

## Cost and implementation details

O(r) initialization and O(log r) per pick for r rectangles.

Inclusive endpoints require adding one to each dimension.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/random-point-in-non-overlapping-rectangles/submissions/2224644356/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/random-point-in-non-overlapping-rectangles/submissions/2224644482/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/random-point-in-non-overlapping-rectangles/submissions/2224644637/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/random-point-in-non-overlapping-rectangles/submissions/2224644781/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0400-0499/0497.Random%20Point%20in%20Non-overlapping%20Rectangles/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
