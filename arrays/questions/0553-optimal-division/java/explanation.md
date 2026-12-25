# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Return the number directly for a one-element list.
2. For two numbers, write the single division.
3. For longer lists, group all numbers after the first inside parentheses.

The join operation inserts slash characters between the remaining numbers.

## Example

For [1000,100,10,2], write 1000/(100/10/2).

## Cost

O(n) time and O(n) output space.

The problem asks for an expression, so no floating-point calculation is needed.
