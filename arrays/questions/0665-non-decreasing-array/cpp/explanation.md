# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Find the first index with nums[i] > nums[i+1].
2. Try setting nums[i] to nums[i+1] and check order.
3. If that fails, try setting nums[i+1] to the original nums[i].
4. Return whether the resulting array is non-decreasing.

If the earlier neighbor is too large for the current value, raise the current value. Otherwise lower the previous value.

## Example

For [4,2,3], lowering 4 to 2 gives [2,2,3], so return true.

## Cost

O(n) time and O(1) auxiliary space.

The implementations may modify the input. Python greedily fixes each descending pair; the other versions check the two choices at the first violation.
