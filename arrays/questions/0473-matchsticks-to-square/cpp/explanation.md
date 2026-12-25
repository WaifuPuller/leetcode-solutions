# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Compute the target side length and reject impossible totals or oversized pieces.
2. Sort lengths from largest to smallest.
3. Try each side recursively, undoing a choice when it fails.
4. Skip sides with identical current totals to avoid equivalent searches.

The edges array records current side lengths. Backtracking subtracts the length after an unsuccessful attempt.

## Example

For [1,1,2,2,2], each side can have length 2.

## Cost

Worst-case exponential time and O(n) recursion space.

Once all lengths are placed, the four sides must equal the target because their total is fixed.
