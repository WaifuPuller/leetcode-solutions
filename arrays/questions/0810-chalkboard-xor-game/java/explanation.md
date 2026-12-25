# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence.

1. Compute the XOR of all numbers.
2. Check the parity of the array length.
3. Return true if the length is even or the XOR is zero.

XOR cancels equal values and can be accumulated with the ^ operator.

## Example

For [1,1,2], the length is odd and XOR is 2, so return false.

## Cost

O(n) time and O(1) space.

For an odd length with nonzero XOR, removing a number cannot leave zero unless that number equals the XOR. The game invariant determines the result.
