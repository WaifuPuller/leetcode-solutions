# 1039. Minimum Score Triangulation of Polygon

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-score-triangulation-of-polygon/)

## What the problem asks

A convex polygon has a value at each vertex. Divide it into triangles without crossing edges. A triangle costs the product of its three vertex values. Return the minimum total cost.

## How to solve it

1. Define dp[left][right] as the minimum cost to triangulate the polygon chain from left through right.
2. A chain with fewer than three vertices has no triangle, so its cost is zero.
3. For each longer chain, choose the third vertex mid of the triangle touching the edge from left to right.
4. That triangle costs values[left] times values[mid] times values[right]. Add the optimal costs of the two smaller chains.
5. Try every mid and keep the minimum. Process shorter chains first, then return the cost for the whole polygon.

## Walkthrough

For [1,2,3,4], splitting at vertex 1 gives costs 1×2×4 and 2×3×4, totaling 32. Splitting at vertex 2 gives 1×3×4 and 1×2×3, totaling 18. The answer is 18.

## Complexity

Time O(n³) for intervals and split points. Space O(n²) for the table.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
