# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Push a numeric score onto the stack.
2. For +, push the sum of the last two scores.
3. For D, push twice the last score. For C, remove the last score.
4. Return the sum of the stack.

The negative indices −1 and −2 refer to the most recent and second most recent entries.

## Example

For [5,2,C,D,+], the remaining scores are 5,10,15, totaling 30.

## Cost

O(n) time and O(n) space.

The problem guarantees operations have the required prior scores.
