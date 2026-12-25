# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Count pairs recursively inside each half.
2. For each sorted right-side value, count left-side values greater than twice it.
3. Merge the two halves into sorted order.
4. Return the sum of internal and cross-half counts.

The first pointer scan counts pairs before the merge. The second scan merges values and writes the sorted segment back.

## Example

For [1,3,2,3,1], the pairs involving the last 1 contribute two, for a total of 2.

## Cost

O(n log n) time and O(n) auxiliary space.

Use wide integers for doubling in languages with fixed-width integers.
