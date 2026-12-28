# As Far from Land as Possible in C++

## What the input means

The square grid contains land (1) and water (0). For each water cell, find the distance to its nearest land cell using horizontal and vertical moves. Return the largest such distance, or -1 if there is no land or no water.

## Code walkthrough

1. Put every land cell into a queue. Breadth-first search visits cells in layers of equal distance from the starting cells.
2. If the queue is empty or contains every cell, return -1 because one kind of cell is missing.
3. Process exactly the cells currently in the queue. For each one, inspect its four neighbors. Add an unvisited water neighbor and mark it visited by changing its value to 1.
4. Increase the distance after each layer. The initial layer is land at distance 0, so start the counter at -1 and return it after the queue empties.

## Language notes

The C++ queue stores pairs of coordinates. The grid is modified to mark visited cells.

## Example

For [[1,0,1],[0,0,0],[1,0,1]], the center is two moves from any corner. All other water cells are one move from land. The answer is 2.

## Time and space

Time O(n²) and extra space O(n²) for the queue, where n is the grid width.

[Accepted on LeetCode](https://leetcode.com/problems/as-far-from-land-as-possible/submissions/2226898129/).
