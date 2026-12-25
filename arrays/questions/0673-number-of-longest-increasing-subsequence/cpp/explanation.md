# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Initialize each position with length and count one.
2. Compare each earlier smaller value with the current value.
3. Replace the count for a longer sequence or add counts for an equal length.
4. Sum counts at positions with the global best length.

The length and count arrays describe subsequences ending at each index.

## Example

For [1,3,5,4,7], there are 2 longest subsequences of length 4.

## Cost

O(n²) time and O(n) space.

Equal values do not extend a strictly increasing sequence.
