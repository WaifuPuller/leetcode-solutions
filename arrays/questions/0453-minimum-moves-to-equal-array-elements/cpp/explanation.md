# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Find the minimum value.
2. For each value, count its difference from the minimum.
3. Sum those differences.

The implementation uses the algebraic form of the sum. Java and C++ use a wider accumulator to avoid overflow during addition.

## Example

For [1,2,3], the differences are 0, 1 and 2, totaling 3.

## Cost

O(n) time and O(1) space.

The sum of differences equals sum(nums) − n × min(nums).
