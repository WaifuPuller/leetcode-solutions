# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Allocate rowIndex+1 entries initialized to 1.
2. Build each row by visiting interior positions from right to left.
3. Add the value to the left to the current value. Right-to-left order preserves the previous row's values until used.
4. Return the completed row.

The array f starts with 1s. For each row, the inner loop updates positions from right to left. Each update adds f[j-1] to f[j], preserving the values needed for the next update.

## Example

For rowIndex 3, start [1,1,1,1]. The second row update produces [1,2,1,1], then the next produces [1,3,3,1].

## Cost

O(rowIndex²) time and O(rowIndex) space for the returned row.

Updating left to right would reuse values from the current row too early.
