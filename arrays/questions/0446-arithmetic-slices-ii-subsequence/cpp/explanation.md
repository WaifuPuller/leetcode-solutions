# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. For each pair of indices j < i, compute the difference.
2. Extend sequences ending at j with that difference and add them to the answer.
3. Store those extensions plus the new two-element pair at i.

Each map key is a difference. Its value counts sequences of length at least two ending at that index. Only extending an existing pair or longer sequence creates a valid answer.

## Example

For [2,4,6,8], the length-three subsequences [2,4,6] and [4,6,8], [2,4,8] is not valid, and [2,4,6,8] give 3.

## Cost

O(n²) expected time and O(n²) space.

Pairs are stored to enable future extensions and are excluded from the answer.
