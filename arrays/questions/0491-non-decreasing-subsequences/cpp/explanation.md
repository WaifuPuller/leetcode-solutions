# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Walk through the array recursively.
2. Choose a value when it is at least the last chosen value.
3. Explore skipping it when that does not duplicate an equivalent choice.
4. Copy completed sequences of length at least two.

The temporary list holds the current path. Appending and then popping restores it before the next branch.

## Example

For [4,6,7], results include [4,6], [4,7], [6,7] and [4,6,7].

## Cost

Exponential time in the worst case and O(n) recursion space, excluding output.

Duplicate values require care to avoid producing the same subsequence twice.
