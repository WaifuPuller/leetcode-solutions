# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Collect and sort tree coordinates by height.
2. Search from the current position to the next tree using allowed neighboring cells.
3. Add the distance and move to the tree, or return −1 if no path exists.

The frontier stores positions and distances. Only positive cells can be entered.

## Example

For [[1,2,3],[0,0,4],[7,6,5]], the path visits each tree in order.

## Cost

Each search can visit O(rows × columns) cells. Sorting trees adds O(t log t) time.

The search may use Manhattan distance as an A* heuristic. A plain breadth-first search also works.
