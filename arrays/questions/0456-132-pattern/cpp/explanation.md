# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Start with an empty stack and a very small candidate.
2. If the current value is below the candidate, return true.
3. Pop smaller stack values while the current value is larger, updating the candidate, then push the current value.

A popped value has a larger value to its left and therefore can act as the middle-ranked value in a future match.

## Example

For [3,1,4,2], the values 1, 4, 2 form the pattern.

## Cost

O(n) time and O(n) space.

Each value is pushed and popped at most once.
