# Minimum Score Triangulation of Polygon in Java

## What the input means

A convex polygon has a value at each vertex. Divide it into triangles without crossing edges. A triangle costs the product of its three vertex values. Return the minimum total cost.

## Code walkthrough

1. Define dp[left][right] as the minimum cost to triangulate the polygon chain from left through right.
2. A chain with fewer than three vertices has no triangle, so its cost is zero.
3. For each longer chain, choose the third vertex mid of the triangle touching the edge from left to right.
4. That triangle costs values[left] times values[mid] times values[right]. Add the optimal costs of the two smaller chains.
5. Try every mid and keep the minimum. Process shorter chains first, then return the cost for the whole polygon.

## Language notes

Java arrays initialize to zero, giving the base cases automatically. Integer.MAX_VALUE initializes each minimum.

## Example

For [1,2,3,4], splitting at vertex 1 gives costs 1×2×4 and 2×3×4, totaling 32. Splitting at vertex 2 gives 1×3×4 and 1×2×3, totaling 18. The answer is 18.

## Time and space

Time O(n³) for intervals and split points. Space O(n²) for the table.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-score-triangulation-of-polygon/submissions/2226834077/).
