# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Put the values from the first array in a set.
2. Check which values from the second array also occur in the first set.
3. Collect each shared value once and return the result.

Python intersects two sets. Java and C++ use a boolean lookup table for the bounded input values. Mark the first array, then emit each marked value from the second only once.

## Example

For [1,2,2,1] and [2,2], the only shared distinct value is 2, so return [2].

## Cost

Expected O(n+m) time with hash sets and O(n+m) space. Ordered-set implementations may take O((n+m) log(n+m)).

Repeated occurrences do not increase the number of output copies.
