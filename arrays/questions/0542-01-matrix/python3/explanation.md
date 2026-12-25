# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Set zero cells to distance zero and enqueue them.
2. Mark other cells as unvisited.
3. Pop a cell and assign each unvisited neighbor its distance plus one.
4. Enqueue newly visited neighbors until the queue is empty.

The queue holds cells whose distances are already known. The unvisited marker prevents duplicate work.

## Example

For [[0,1],[1,1]], distances are [[0,1],[1,2]].

## Cost

O(rows × columns) time and space.

A multi-source search finds the nearest zero because cells are visited in increasing distance order.
