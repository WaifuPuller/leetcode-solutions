# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Find the minimum and maximum. Return zero for fewer than two values.
2. Choose a bucket width of at least one using the range divided by n-1. Track each bucket's minimum and maximum.
3. Place each value into its bucket and update those two bounds.
4. Scan nonempty buckets in order and compare each minimum with the previous bucket's maximum.

The code computes the smallest and largest values, then assigns each value to a bucket by integer division. Each bucket stores its minimum and maximum. The final scan compares the current minimum with the previous nonempty bucket's maximum.

## Example

For [3,6,9,1], the range is 1 to 9. With width 2, occupied buckets contain 1, 3, 6 and 9. The largest gap is 3.

## Cost

O(n) time and O(n) bucket space.

Empty buckets are skipped. If all values are equal, the answer remains zero.
