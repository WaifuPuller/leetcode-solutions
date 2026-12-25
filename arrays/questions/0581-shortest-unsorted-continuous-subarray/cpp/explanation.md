# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Make a sorted copy.
2. Move the left pointer past matching values.
3. Move the right pointer backward past matching values.
4. Return the length between the mismatches, or zero if already sorted.

The pointers stop at the first and last unequal positions.

## Example

For [2,6,4,8,10,9,15], indices 1 through 5 need sorting, giving 5.

## Cost

O(n log n) time and O(n) space.

The sorted copy makes the boundary argument easy to follow.
