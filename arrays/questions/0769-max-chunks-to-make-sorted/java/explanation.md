# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence.

1. Scan values from left to right.
2. Track the maximum value seen.
3. Count each index where the maximum equals the index.

The running maximum tells when the next chunk can end.

## Example

For [1,0,2,3], split into [1,0], [2], [3], giving 3.

## Cost

O(n) time and O(1) space.

The permutation condition ensures a prefix with maximum i contains exactly 0 through i.
