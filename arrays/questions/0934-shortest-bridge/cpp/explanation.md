# C++ walkthrough

## Inputs and output

A square grid contains two islands of land. Find the fewest water cells to turn into land to connect the islands.

## Read the code in order

1. Find a land cell and mark it as visited.
2. Use a stack to visit the rest of that island. Add every island cell to the queue.
3. Start the water distance at zero.
4. Process one queue layer at a time, adding unvisited water neighbors.
5. If a neighbor is unmarked land, return the current distance.
6. After each layer increase the distance by one.

## Trace an example

For [[0,1],[1,0]], the two land cells touch diagonally. Expanding one water layer reaches the second island, so the answer is 1.

## Language details

stack handles the island search and queue handles breadth-first expansion. The directions array supplies adjacent offsets.

## Cost

Every grid cell is visited at most a constant number of times. Time and auxiliary space are O(n²). This implementation marks visited cells in the input grid.
