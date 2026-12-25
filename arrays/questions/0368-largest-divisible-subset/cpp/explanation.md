# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort the numbers and initialize every chain length to one.
2. For each position i, inspect earlier positions j. If nums[i] is divisible by nums[j], consider extending the chain at j.
3. Remember the position with the longest chain.
4. Walk backward through compatible values with decreasing chain lengths to reconstruct the subset.

After sorting, f[i] stores the longest divisible chain ending at i. Compare each earlier value as a possible predecessor. Starting from the best endpoint, walk backward through compatible values with decreasing lengths.

## Example

For [1,2,4,8], each value extends the chain before it, so all four values form a valid subset.

## Cost

O(n²) time and O(n) space for chain lengths.

A value divisible by the last value in a chain is also divisible by the earlier chain values.
