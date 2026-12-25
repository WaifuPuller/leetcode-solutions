# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Sort the numbers.
2. For each right endpoint, move the left pointer until the difference fits.
3. Add the number of earlier values inside the window.
4. Binary search the distance whose count first reaches k.

The two pointers only move forward during each count.

## Example

For [1,3,1] and k=1, the smallest distance is 0.

## Cost

O(n log n + n log D) time for maximum distance D, plus sorting space.

The number of qualifying pairs grows as the proposed distance grows.
