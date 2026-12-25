# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions.

1. Compute each row maximum and each column maximum.
2. For each cell, subtract its current height from the smaller maximum.
3. Sum all allowed increases.

The transpose operation groups values from the same column.

## Example

In a 2 by 2 grid of [[3,0],[0,3]], each zero can rise to 3, for total 6.

## Cost

O(rows × columns) time and O(rows + columns) auxiliary space.

The minimum bound preserves both skylines.
