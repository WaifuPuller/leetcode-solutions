# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Find the two largest values.
2. If the largest is at least twice the second, return its index.
3. Otherwise return −1.

The second-largest value is the strongest competitor.

## Example

For [3,6,1,0], return index 1.

## Cost

O(n) time and O(1) extra space for a linear scan.

Handle a single-element array by returning 0.
