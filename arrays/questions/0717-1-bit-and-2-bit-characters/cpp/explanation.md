# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Start at index zero.
2. Advance one position for a zero or two for a one.
3. Check whether decoding stops at the final index.

The expression bits[i]+1 is the number of bits to consume.

## Example

For [1,0,0], the first two bits form a pair and the last zero stands alone.

## Cost

O(n) time and O(1) space.

The final bit is guaranteed to be zero.
