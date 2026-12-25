# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions.

1. Initialize available cells and mark mines zero.
2. Sweep each row and column in both directions.
3. Update each cell with the minimum directional run length.
4. Return the largest resulting value.

The four sweeps share a grid of minimum arm lengths.

## Example

A clear 3 by 3 grid has a plus sign of order 2 at its center.

## Cost

O(n²) time and O(n²) space.

A mine resets the directional run to zero.
