# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. If one value remains, compare it with 24 using a small tolerance.
2. Try each ordered pair of distinct values.
3. Try each operation, avoiding division by zero.
4. Return true as soon as a recursive result succeeds.

The recursive call receives a shorter list containing the operation result and the untouched values.

## Example

For [4,1,8,7], (8−4) × (7−1) equals 24.

## Cost

The search is exponential in the number of cards, which is fixed at four.

Both orders of subtraction and division matter.
