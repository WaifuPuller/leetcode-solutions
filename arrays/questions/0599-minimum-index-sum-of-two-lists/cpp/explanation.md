# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Build the name-to-index map.
2. For each common name, add its two indices.
3. Replace the answer on a smaller sum and append on a tie.

The best sum is initialized to a very large value so the first match replaces it.

## Example

If a common name occurs at indices 1 and 2, its index sum is 3.

## Cost

O(n+m) expected time and O(m) space.

Multiple names may share the minimum sum.
