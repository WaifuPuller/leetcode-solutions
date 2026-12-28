# Check If It Is a Straight Line in Python

## What the input means

Given a list of points [x, y], decide whether all points lie on one straight line.

## Code walkthrough

1. Use the first two points to find the direction of the line. dx is the change in x and dy is the change in y.
2. For each remaining point, find its horizontal and vertical changes from the first point.
3. A point is on the line when its horizontal change times dy equals its vertical change times dx. This compares slopes without division and also works for vertical lines.
4. Return false as soon as a point fails the equality. If all pass, return true.

## Language notes

Unpack each point into x and y. The slice coordinates[2:] visits points after the first two.

## Example

For [[0, 0], [1, 1], [2, 2]], dx = 1 and dy = 1. The last point gives 2 × 1 = 2 × 1, so it is on the line. A point [2, 3] would fail because 2 does not equal 3.

## Time and space

Time O(n) for n points. Extra space O(1) in Java and C++; Python's slice creates O(n) temporary space.

[Accepted on LeetCode](https://leetcode.com/problems/check-if-it-is-a-straight-line/submissions/2226925612/).
