# 1037. Valid Boomerang

[Open the problem on LeetCode](https://leetcode.com/problems/valid-boomerang/)

## What the problem asks

Given three points in a plane, determine whether they form a boomerang. They must be distinct and must not lie on the same straight line.

## How to solve it

1. Form two vectors starting at the first point and ending at the other two points.
2. Compute the two cross-product terms. For vectors (ax, ay) and (bx, by), compare ax*by with ay*bx.
3. If the terms differ, the vectors are not parallel and the points form a boomerang. Equal terms also cover coincident points.

## Walkthrough

For [[1,1],[2,3],[3,2]], the vectors are (1,2) and (2,1). The products are 1 and 4, so the answer is true.

## Complexity

Time O(1) and space O(1).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
