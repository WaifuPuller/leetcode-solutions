# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Scan from the right to find the last index i for which nums[i] is smaller than nums[i+1].
2. If i exists, scan from the end for the smallest value greater than nums[i] and swap them.
3. Reverse the suffix after i. It was in descending order, and reversing makes it the smallest possible suffix.
4. If no such i exists, reverse the entire array.

The index i marks the rightmost place that can be increased. The index j finds the smallest greater value in the descending suffix. The swap increases the prefix, and reversing the suffix gives the smallest continuation. If i is negative, the reverse starts at index zero.

## Example

For [1,3,2], i is 0 because 1 < 3. Swap 1 with 2 to get [2,3,1], then reverse the suffix to get [2,1,3]. For [3,2,1], reverse everything to get [1,2,3].

## Cost

O(n) time and O(1) auxiliary space for the in-place pointer implementations.

The Python slice reversal may allocate O(n) temporary space. Java and C++ swap pairs in place.
