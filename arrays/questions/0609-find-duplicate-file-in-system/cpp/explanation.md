# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Split each input line into tokens.
2. Extract each filename and content between parentheses.
3. Append the full path to the group for that content.
4. Return groups containing at least two paths.

The map associates each content string with a list of full paths.

## Example

Files a/1.txt(x) and b/2.txt(x) belong in the same group.

## Cost

O(total input length) expected time and space.

The directory and filename are joined with a slash.
