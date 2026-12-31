# 1368. Minimum Cost to Make at Least One Valid Path in a Grid

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-cost-to-make-at-least-one-valid-path-in-a-grid/)

## What the problem asks

Each grid cell points right, left, down or up. Changing a cell's arrow costs one. Find the minimum cost to make a path from the top-left to the bottom-right.

## Step-by-step solution

1. Treat each cell as a node with up to four neighboring cells.
2. Moving along its arrow costs zero. Moving in another direction costs one.
3. Keep the best known cost for each cell. Use a deque to process zero-cost moves at the front and one-cost moves at the back.
4. When a cheaper route reaches a neighbor, update its cost and add it to the deque.
5. Return the cost at the bottom-right.

## Worked example

For `[[1,1],[4,3]]`, move right for free, then change the top-right arrow to down for cost 1. The minimum cost is 1.

## Time and space

0–1 BFS takes O(m × n) time and O(m × n) space for an m by n grid.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
