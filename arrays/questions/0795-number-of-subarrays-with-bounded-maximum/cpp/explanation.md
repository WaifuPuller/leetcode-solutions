# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. For a threshold, track the run of values at most that threshold.
2. Add the run length at each position.
3. Subtract the count for left−1 from the count for right.

The helper resets the run whenever a value exceeds the threshold.

## Example

For [2,1,4,3] and bounds 2 to 3, [2], [2,1] and [3] qualify.

## Cost

O(n) time and O(1) space.

A run of length r contributes r subarrays ending at its last position.
