# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Visit values from right to left.
2. Pop stack values smaller than the current value.
3. Record the top as the next greater value if one exists.
4. Return the recorded answer or −1 for each requested value.

The stack keeps candidates to the right. The map stores the next greater value for later lookup.

## Example

For nums1=[4,1] and nums2=[1,3,4,2], the answer is [−1,3].

## Cost

O(n+m) expected time and O(n) space.

The second list contains unique values, allowing a value-to-answer map.
