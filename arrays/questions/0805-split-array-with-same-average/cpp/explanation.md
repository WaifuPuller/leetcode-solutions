# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Transform the values using the total and length.
2. Enumerate subset sums in each half.
3. Look for a nonempty proper subset with total zero.
4. Return true if such a subset exists.

A set of sums from one half lets the other half look for a matching opposite sum.

## Example

For [1,2,3,4,5,6,7,8], [1,4,5,8] and the remaining numbers both average 4.5.

## Cost

Meet-in-the-middle uses O(n·2^(n/2)) time and O(2^(n/2)) space.

Exclude the empty subset and the full array.
