# Find Nearest Point That Has the Same X or Y Coordinate in C++

## Understanding the task

A point is valid when it shares the given x coordinate or y coordinate. Find the index of the valid point with smallest Manhattan distance, breaking ties by the smallest index. Return -1 if none qualify.

## Code walkthrough

1. Initialize the best index to -1 and the best distance to a very large value.
2. Visit points in their original order. Skip any point that shares neither coordinate.
3. Compute Manhattan distance as abs(px-x) + abs(py-y).
4. Update the best index only for a strictly smaller distance. This keeps the earlier index on ties.
5. Return the best index.

## Language notes

abs computes the absolute value. INT_MAX initializes the distance bound.

## Worked example

For (x,y)=(3,4) and points [[1,4],[3,1],[3,2]], distances are 2, 3 and 2. The first and third tie, so return index 0.

## Time and space

O(n) time and O(1) extra space for n points.

[Accepted on LeetCode](https://leetcode.com/problems/find-nearest-point-that-has-the-same-x-or-y-coordinate/submissions/2227630959/).
