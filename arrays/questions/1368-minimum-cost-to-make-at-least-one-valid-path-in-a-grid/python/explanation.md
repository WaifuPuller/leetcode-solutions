# Minimum Cost to Make at Least One Valid Path in a Grid in Python

## Understanding the task

Each grid cell points right, left, down or up. Changing a cell's arrow costs one. Find the minimum cost to make a path from the top-left to the bottom-right.

## Code walkthrough

1. Treat each cell as a node with up to four neighboring cells.
2. Moving along its arrow costs zero. Moving in another direction costs one.
3. Keep the best known cost for each cell. Use a deque to process zero-cost moves at the front and one-cost moves at the back.
4. When a cheaper route reaches a neighbor, update its cost and add it to the deque.
5. Return the cost at the bottom-right.

## Language notes

collections.deque supports fast insertion and removal at both ends. Direction index k corresponds to arrow value k + 1.

## Worked example

For `[[1,1],[4,3]]`, move right for free, then change the top-right arrow to down for cost 1. The minimum cost is 1.

## Time and space

0–1 BFS takes O(m × n) time and O(m × n) space for an m by n grid.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-cost-to-make-at-least-one-valid-path-in-a-grid/submissions/2229045165/).
