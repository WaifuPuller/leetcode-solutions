# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Count all sums a + b from the first two arrays.
2. For every c and d, look up −(c + d).
3. Add the matching frequency to the answer.

The map stores frequencies rather than a set because the same sum can arise from multiple pairs.

## Example

For arrays [1], [2], [−1], [−2], the single combination sums to zero.

## Cost

O(n²) expected time and O(n²) space for equal lengths n.

Repeated values count as separate index choices.
