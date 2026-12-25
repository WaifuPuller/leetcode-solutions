# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Start with the entire array between left and right.
2. Compare the middle value with the right value to identify a sorted side.
3. If the target lies in that sorted side, keep it. Otherwise keep the other side.
4. When the middle and right values are equal, move the right boundary one step left. Compare the final remaining value with the target.

The left and right indices bound the remaining search. The midpoint splits it. Comparing nums[mid] with nums[right] reveals which side is sorted. When the values are equal, decrementing right discards one copy without losing a possible unique target.

## Example

For [2,5,6,0,0,1,2] and target 0, the middle is 0. The right side can contain the target, so the search keeps narrowing until it finds 0.

## Cost

O(log n) time when the sorted side is identifiable. Duplicates can cause O(n) time. O(1) extra space.

The code uses a bit shift by one to compute the integer midpoint.
