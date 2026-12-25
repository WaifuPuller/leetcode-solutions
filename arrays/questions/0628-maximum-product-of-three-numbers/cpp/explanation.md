# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort the array.
2. Multiply the three largest values.
3. Multiply the largest and two smallest values.
4. Return the larger product.

Negative values make the two-smallest candidate important.

## Example

For [−10,−10,1,3,2], the second choice gives 300.

## Cost

O(n log n) time and sorting-dependent space.

The input is sorted in place.
