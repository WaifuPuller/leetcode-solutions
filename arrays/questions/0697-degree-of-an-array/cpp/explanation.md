# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Count each value's frequency and find the degree.
2. Record the first and last index of every value.
3. Among values with that frequency, minimize last minus first plus one.

The first and last maps describe the interval containing every occurrence of a value.

## Example

For [1,2,2,3,1,4,2], the degree is 3 and the shortest qualifying length is 6.

## Cost

O(n) expected time and O(n) space.

Several values can share the degree, so compare all of them.
