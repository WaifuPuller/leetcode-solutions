# Valid Boomerang in Java

## What the input means

Given three points in a plane, determine whether they form a boomerang. They must be distinct and must not lie on the same straight line.

## Code walkthrough

1. Form two vectors starting at the first point and ending at the other two points.
2. Compute the two cross-product terms. For vectors (ax, ay) and (bx, by), compare ax*by with ay*bx.
3. If the terms differ, the vectors are not parallel and the points form a boomerang. Equal terms also cover coincident points.

## Language notes

Long variables hold the products safely for the problem's coordinate bounds.

## Example

For [[1,1],[2,3],[3,2]], the vectors are (1,2) and (2,1). The products are 1 and 4, so the answer is true.

## Time and space

Time O(1) and space O(1).

[Accepted on LeetCode](https://leetcode.com/problems/valid-boomerang/submissions/2226831685/).
