# 1232. Check If It Is a Straight Line

[Open the problem on LeetCode](https://leetcode.com/problems/check-if-it-is-a-straight-line/)

## What the problem asks

Given a list of points [x, y], decide whether all points lie on one straight line.

## How to solve it

1. Use the first two points to find the direction of the line. dx is the change in x and dy is the change in y.
2. For each remaining point, find its horizontal and vertical changes from the first point.
3. A point is on the line when its horizontal change times dy equals its vertical change times dx. This compares slopes without division and also works for vertical lines.
4. Return false as soon as a point fails the equality. If all pass, return true.

## Walkthrough

For [[0, 0], [1, 1], [2, 2]], dx = 1 and dy = 1. The last point gives 2 × 1 = 2 × 1, so it is on the line. A point [2, 3] would fail because 2 does not equal 3.

## Complexity

Time O(n) for n points. Extra space O(1) in Java and C++; Python's slice creates O(n) temporary space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
