# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. For each number, check sequences ending at number minus one.
2. Extend the shortest such sequence if one exists.
3. Otherwise start a new sequence of length one.
4. Check that every remaining sequence has length at least three.

An ending count tells whether a sequence can be extended. If none ends at the previous value, reserve the next two values to start a valid sequence.

## Example

For [1,2,3,3,4,5], the values can form [1,2,3] and [3,4,5].

## Cost

O(n log n) time with heaps and O(n) space.

Python counts unused values and sequence endings. Java and C++ use heaps of sequence lengths.
