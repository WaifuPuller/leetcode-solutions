# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Start with one line of width zero.
2. Look up each character's width.
3. Start a new line when needed.
4. Return the line count and last width.

The letter offset selects its width from the input array.

## Example

Widths of 10 for eleven letters produce 2 lines with final width 10.

## Cost

O(length of string) time and O(1) space.

Each character fits on a line by itself.
