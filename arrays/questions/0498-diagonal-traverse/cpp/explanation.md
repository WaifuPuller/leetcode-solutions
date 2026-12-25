# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. For each possible row-plus-column sum, find the topmost valid cell.
2. Walk down and left along the diagonal.
3. Reverse the collected cells for even diagonal numbers and append them.

The temporary list holds one diagonal. Reversing it changes the direction without changing which cells are included.

## Example

For [[1,2,3],[4,5,6]], the result is [1,2,4,5,3,6].

## Cost

O(mn) time and O(min(m,n)) temporary space excluding output.

The starting coordinates depend on whether the diagonal touches the top or right edge.
