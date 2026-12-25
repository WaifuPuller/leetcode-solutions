# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort the array.
2. Choose the element at index n / 2.
3. Sum each element's absolute distance from that median.

The right shift by one computes integer division by two for a nonnegative length. The absolute value makes each distance nonnegative.

## Example

For [1,2,3], choose 2 and pay 1 + 0 + 1 = 2 moves.

## Cost

O(n log n) time and sorting space dependent on the language.

For even lengths, either middle value minimizes the total. Sorting changes the input.
