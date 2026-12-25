# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Count distinct values using a set.
2. Compute half the number of candies.
3. Return the smaller of the two counts.

The set removes repeated types before its size is measured.

## Example

For [1,1,2,2,3,3], three types and three available slots give 3.

## Cost

O(n) expected time and O(n) space.

Any remaining slots can be filled with duplicates.
