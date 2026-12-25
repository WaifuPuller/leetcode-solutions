# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Compute the target sum per bucket and reject indivisible totals.
2. Sort numbers descending to place large values first.
3. Try each distinct bucket sum for the next number.
4. Undo failed placements and return true when all numbers are assigned.

The current bucket totals are updated before recursion and restored after failure.

## Example

For [4,3,2,3,5,2,1] and k=4, each subset can sum to 5.

## Cost

Exponential worst-case time and O(n+k) auxiliary space.

Skipping buckets with equal sums avoids equivalent branches.
