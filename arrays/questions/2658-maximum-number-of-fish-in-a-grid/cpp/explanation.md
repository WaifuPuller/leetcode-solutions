# Maximum Number of Fish in a Grid in C++

## Understanding the task

Positive cells contain fish and zero cells are land. You may move between water cells sharing an edge. Return the largest number of fish in any connected group of water cells.

## Code walkthrough

1. Visit each cell in the grid. Skip zeros, which are land or already visited.
2. Start a stack at each unvisited water cell. Pop a cell, add its fish to the group total, and set it to zero so it cannot be counted again.
3. Push its in-bounds water neighbors above, below, left and right. Skip any popped cell already marked zero.
4. Compare the group total with the best total so far. Return the best after all groups are explored. The code modifies the input grid.

## Language notes

The vector acts as a stack using back and pop_back. Structured binding extracts the two coordinates.

## Worked example

In [[0,2,1,0],[4,0,0,3],[1,0,0,4],[0,3,2,0]], the right-hand group contains 3 + 4 = 7 fish. No other group has more, so the answer is 7.

## Time and space

Time O(rows × cols), since each cell is processed once and has at most four neighbors. Auxiliary stack space O(rows × cols) in the worst case.

[Accepted on LeetCode](https://leetcode.com/problems/maximum-number-of-fish-in-a-grid/submissions/2228612174/).
