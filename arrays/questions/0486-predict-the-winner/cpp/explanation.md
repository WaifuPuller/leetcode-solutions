# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Define the score difference for each interval.
2. Try taking the left or right end.
3. Keep the larger difference and cache it.
4. Check whether the full interval has a nonnegative difference.

The recursive function returns the current player's advantage. Cached interval results avoid repeating the same work.

## Example

For [1,5,2], taking 2 leaves the opponent 5, while the full calculation determines the best available choice.

## Cost

O(n²) time. Python and C++ use O(n) space, and Java uses O(n²) memoization space.

A zero difference is a tie, which counts as success.
