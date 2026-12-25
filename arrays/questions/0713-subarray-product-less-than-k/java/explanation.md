# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Multiply in the next right-hand value.
2. While the product is too large, divide out the leftmost value.
3. Count all valid windows ending at the current right index.

A window of length L contributes L valid subarrays ending at its right edge.

## Example

For [10,5,2,6] and k=100, there are 8 valid subarrays.

## Cost

O(n) time and O(1) space.

If k is at most 1, no positive product qualifies.
