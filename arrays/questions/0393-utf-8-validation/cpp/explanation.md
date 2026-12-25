# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Track how many continuation bytes are still required.
2. When a continuation is expected, require the top two bits to be 10 and decrease the count.
3. Otherwise inspect the leading bits to determine whether zero, one, two or three continuation bytes follow.
4. Return true only if no continuation bytes remain at the end.

The counter records how many continuation bytes remain. Shift the byte right to inspect its leading bits. Reject an unexpected pattern and require the counter to be zero at the end.

## Example

For [197,130,1], 197 begins a two byte sequence and 130 is its continuation. The final byte 1 stands alone.

## Cost

O(n) time and O(1) space.

Right shifting extracts the most significant bits. The problem checks the given byte structure.
