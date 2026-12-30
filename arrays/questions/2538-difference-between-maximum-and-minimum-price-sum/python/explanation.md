# Difference Between Maximum and Minimum Price Sum in Python

## Understanding the task

Each node of a tree has a positive price. Choose a root, add prices along each root-to-leaf path, and maximize the difference between the largest and smallest sums over all choices of root.

## Code walkthrough

1. Because prices are positive, the smallest root-to-leaf sum can be the root price itself when the root is a leaf of the original tree. The goal becomes the largest path sum with one endpoint omitted.
2. Build an adjacency list and choose node 0 as an arbitrary starting point. Record parents and traversal order.
3. Process nodes in reverse order. keep[u] is the best downward path including both endpoints. drop[u] is the best downward path excluding the far endpoint.
4. At each child, combine the best path from earlier children with the child's path. Exactly one side omits its far endpoint. Update the global answer before extending the downward states.
5. Return the best difference. For a single node the answer is zero.

## Language notes

Python lists store the adjacency lists and traversal order. Iterating a list while appending visits newly added nodes.

## Worked example

For prices [9,8,7,6,10,5] and edges [[0,1],[1,2],[1,3],[3,4],[3,5]], the path 2–1–3–4 totals 31. Omitting node 2's price 7 gives 24.

## Time and space

Time O(n), space O(n) for the tree, traversal and dynamic programming arrays.

[Accepted on LeetCode](https://leetcode.com/problems/difference-between-maximum-and-minimum-price-sum/submissions/2228397546/).
