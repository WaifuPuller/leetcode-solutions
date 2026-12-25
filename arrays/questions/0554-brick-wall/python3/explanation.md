# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. For each row, accumulate positions of internal edges.
2. Count how often each position occurs.
3. Subtract the largest edge count from the number of rows.

The counter maps horizontal positions to the number of rows with an edge there.

## Example

If three rows have an edge at position 4 and there are four rows, the line crosses one brick.

## Cost

O(number of bricks) expected time and O(number of distinct edges) space.

The far right edge is excluded because the line must pass through the wall's interior.
