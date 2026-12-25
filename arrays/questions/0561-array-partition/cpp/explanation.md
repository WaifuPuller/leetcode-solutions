# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort the values in ascending order.
2. Take the values at indices 0, 2, 4 and so on.
3. Sum those values.

The stride of two selects the first value from each adjacent pair.

## Example

For [1,4,3,2], sorted pairs (1,2) and (3,4) give 4.

## Cost

O(n log n) time and sorting-dependent space.

The input is sorted in place in these implementations.
