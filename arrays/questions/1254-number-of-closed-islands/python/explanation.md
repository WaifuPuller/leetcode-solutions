# Number of Closed Islands in Python

## What the input means

In this grid, 0 means land and 1 means water. Land cells connected up, down, left or right form an island. Count islands completely surrounded by water, with no land connected to the grid boundary.

## Code walkthrough

1. Use flood fill to mark an entire connected land region as visited. The helper puts a land cell on a stack and changes it to 1 immediately.
2. While the stack is not empty, remove a cell and check its four neighbors. Add each unvisited land neighbor and mark it immediately so it cannot be added twice.
3. Flood every land cell on the left and right edges, then the top and bottom edges. Any island reached this way touches the boundary and is not closed.
4. Scan every cell. If a zero remains, it belongs to a closed island. Increase the answer once and flood that whole island.
5. Return the number of floods started during the scan. Marking cells prevents counting one island more than once.

## Language notes

The stack is a list of coordinate tuples. append adds a cell and pop removes the most recently added one.

## Example

For [[1,1,1],[1,0,1],[1,1,1]], the center is not reached from the boundary. The scan finds it, counts one island and marks it. The answer is 1.

## Time and space

Time O(R × C) for R rows and C columns. Each land cell is marked once. The stack can use O(R × C) space.

[Accepted on LeetCode](https://leetcode.com/problems/number-of-closed-islands/submissions/2226933992/).
