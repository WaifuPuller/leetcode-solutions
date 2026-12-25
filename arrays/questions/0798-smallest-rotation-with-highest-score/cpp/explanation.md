# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. For each value, compute the rotation where its score changes.
2. Add and subtract at the boundaries in a difference array.
3. Scan prefix sums and keep the earliest maximum.

The difference array describes how the score changes between adjacent rotations.

## Example

For [2,3,1,4,0], rotation 3 gives the highest score.

## Cost

O(n) time and O(n) space.

Only relative scores matter, so a common offset can be omitted.
