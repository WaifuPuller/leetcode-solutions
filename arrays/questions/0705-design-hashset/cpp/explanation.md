# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Allocate one Boolean slot per possible key.
2. Set a slot to true when adding a key.
3. Set it to false when removing and read it for membership.

A key is used directly as the array index.

## Example

Adding 7 makes contains(7) true. Removing it makes contains(7) false.

## Cost

O(1) per operation and O(U) space for key universe size U.

The array is sized to include the maximum allowed key.
