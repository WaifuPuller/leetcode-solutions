# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Initialize a table of zeros.
2. When two values match, extend the diagonal previous match by one.
3. Track the largest table entry.

The diagonal predecessor excludes the two current values.

## Example

For [1,2,3,2,1] and [3,2,1,4,7], the common subarray [3,2,1] has length 3.

## Cost

O(mn) time and O(mn) space for the table.

A mismatch leaves the entry at zero because the match must be contiguous.
