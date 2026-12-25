# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Initialize the best answer and both ending products to the first value.
2. For each next value x, consider starting at x, multiplying the prior maximum by x, or multiplying the prior minimum by x.
3. Save the largest and smallest of those three products as the new ending products.
4. Update the overall answer with the new maximum.

The variables f and g hold the largest and smallest products ending at the previous position. Save both as ff and gg before updating them. Compare the three possible products, then update ans with the new maximum.

## Example

For [2,3,-2,4], the best product is 6 from [2,3]. For [-2,3,-4], the minimum ending product -6 becomes 24 when multiplied by -4.

## Cost

O(n) time and O(1) auxiliary space for the running products.

The Python slice of the remaining input may allocate O(n) space. Index-based loops can avoid that allocation.
