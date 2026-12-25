# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort pairs by their second value.
2. Track the end of the last chosen pair.
3. Choose each pair whose start exceeds that end.

Sorting by end makes the greedy choice safe.

## Example

For [[1,2],[2,3],[3,4]], choose [1,2] and [3,4], giving 2.

## Cost

O(n log n) time and sorting-dependent space.

The inequality is strict, so [1,2] and [2,3] cannot be adjacent in the chain.
