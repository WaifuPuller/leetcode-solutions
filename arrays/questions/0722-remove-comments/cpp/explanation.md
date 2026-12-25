# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Read each line character by character.
2. Skip from // to the line end outside a block.
3. Skip from /* through */ even across lines.
4. Emit accumulated text when outside a block at the line end.

The block flag persists across line boundaries.

## Example

For ["a/*x*/b", "c//x"], return ["ab","c"].

## Cost

O(total characters) time and O(total characters) output space.

Text on either side of a multiline block joins into one output line.
