# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort the array.
2. Compare every neighboring pair.
3. Return true as soon as a pair is equal.
4. Return false after checking all pairs.

After sorting, compare each element with its neighbor. Equal values must be adjacent in sorted order, so the first equality proves a duplicate exists.

## Example

For [1,2,3,1], sorting gives [1,1,2,3]. The first pair is equal, so return true.

## Cost

O(n log n) time for sorting. Extra space depends on the language's sorting implementation.

Sorting changes the input order. A set can also solve this in expected linear time using additional memory.
