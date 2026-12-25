# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Initialize the running minimum and maximum from the first array.
2. Compare each new array's endpoints with the earlier extremes.
3. Update the answer before incorporating the current array.

Only the endpoints matter because each array is sorted.

## Example

For [[1,2,3],[4,5],[1,2,3]], the largest distance is 5−1=4.

## Cost

O(number of arrays) time and O(1) extra space.

Updating after comparing ensures the two values come from different arrays.
