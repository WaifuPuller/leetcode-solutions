# Minimum Time Visiting All Points in Python

## What the input means

Visit the given points in order. In one second you can move one unit horizontally, vertically, or diagonally. Find the minimum total time.

## Code walkthrough

1. For each consecutive pair of points, calculate the absolute horizontal and vertical distances.
2. A diagonal move reduces both distances by one. Make as many diagonal moves as possible.
3. The remaining distance on the longer axis takes one second per unit. The total for the pair is the larger of the two distances.
4. Add the time for every consecutive pair and return the sum.

## Language notes

abs gives the nonnegative distance. range starts at 1 to pair each point with its predecessor.

## Example

From (1, 1) to (3, 4), dx = 2 and dy = 3. Two diagonal moves reach (3, 3), then one vertical move reaches (3, 4). The time is 3 seconds.

## Time and space

Time O(n) for n points. Extra space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/minimum-time-visiting-all-points/submissions/2226939260/).
