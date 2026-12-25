# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort all (value, list index) pairs.
2. Expand the right edge and count represented lists.
3. When every list is represented, update the best range and shrink from the left.
4. Continue until the right edge reaches the end.

The counter tracks how many values from each list are in the current window.

## Example

For [[1,4],[2,5],[3,6]], [1,3] and [2,4] are candidates. Choose [1,3].

## Cost

O(T log T) time and O(T) space for T total values.

A list is represented while its count in the window is positive.
