# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Put every input value into a set.
2. Visit all integers from 1 through n.
3. Return those absent from the set.

The range starts at 1 and stops before n + 1. The list comprehension keeps only numbers absent from the set.

## Example

For [4,3,2,7,8,2,3,1], the missing values are [5,6].

## Cost

O(n) expected time and O(n) extra space.

The set makes this straightforward at the cost of extra memory.
