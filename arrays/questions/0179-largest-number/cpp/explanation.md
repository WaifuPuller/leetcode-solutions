# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Convert each number to a string.
2. Sort two strings a and b by comparing a+b with b+a. Put the larger concatenation first.
3. If the first string is zero, every value is zero, so return a single zero.
4. Join the sorted strings.

The code converts numbers to strings and sorts them using the concatenation comparison. The first string being zero means all values are zero. Otherwise joining the sorted strings creates the answer.

## Example

For [3,30,34,5,9], compare 3 and 30 using 330 and 303. The order becomes [9,5,34,3,30], producing 9534330.

## Cost

O(n log n · k) time for strings of up to k digits, with O(n·k) string storage.

Numeric ordering alone would put 30 before 3, which produces a smaller concatenation.
