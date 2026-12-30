# 2556. Disconnect Path in a Binary Matrix by at Most One Flip

[Open the problem on LeetCode](https://leetcode.com/problems/disconnect-path-in-a-binary-matrix-by-at-most-one-flip/)

## What the problem asks

A path travels from the top-left to the bottom-right of a binary grid, moving right or down through ones. Can you eliminate every path by flipping at most one internal cell from 1 to 0? The two endpoints cannot be flipped.

## Step-by-step solution

1. Mark each cell reachable from the start using ones. If the destination is unreachable, return true immediately.
2. Scan backward from the destination. Keep only cells that are also able to reach it. These cells lie on at least one complete path.
3. Count such cells on each diagonal r+c. Every path visits exactly one cell per diagonal.
4. If an internal diagonal has exactly one usable cell, flipping it cuts all paths. Otherwise the two outermost paths can remain disjoint internally, so return false.

## Worked example

For [[1,1,1],[1,0,0],[1,1,1]], the two routes share only the endpoints. Each internal diagonal has two usable cells, so one allowed flip cannot disconnect both routes.

## Time and space

Time O(mn), space O(mn) for reachability and O(m+n) diagonal counts.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
