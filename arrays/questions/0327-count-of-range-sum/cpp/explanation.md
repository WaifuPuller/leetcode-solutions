# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Compute all prefix sums, starting with zero.
2. Compress relevant prefix values and query boundaries into sorted ranks.
3. For each prefix x, count earlier prefixes between x-upper and x-lower using the tree.
4. Insert x into the tree after counting, so only earlier prefixes are considered.

Prefix sums turn each subarray into a difference. The Fenwick tree stores counts of earlier prefixes. Binary searches find the ranks for x-upper and x-lower, and the difference of tree queries counts matching prefixes.

## Example

For [-2,5,-1] with bounds -2 and 2, the qualifying subarrays are [-2], [-1] and [-2,5,-1], whose sums are -2, -1 and 2. The answer is 3.

## Cost

O(n log n) time and O(n) space.

The prefix difference for the whole array is 2. Wider integer types are needed for prefix sums and the answer.
