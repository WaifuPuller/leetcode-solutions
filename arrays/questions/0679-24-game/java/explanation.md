# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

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
