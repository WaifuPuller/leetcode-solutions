# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Initialize a zero boundary, a two boundary and a scanning index.
2. If the current value is 0, move it into the zero region and advance the scan.
3. If it is 2, move it into the two region and examine the value swapped into the current position before advancing.
4. If it is 1, advance the scan. Stop when the scan reaches the two boundary.

The variables i, j and k mark the last zero, the first two and the current position. A zero is swapped left and k advances. A two is swapped right and j decreases. k stays put after this swap because the incoming value is still unknown. A one only advances k.

## Example

For [2,0,2,1,1,0], move the first 2 to the right. The swapped-in 0 moves to the left. Continue classifying until the array is [0,0,1,1,2,2].

## Cost

O(n) time and O(1) auxiliary space. Each iteration shrinks the unknown region.

The code uses i for the last zero, j for the first two and k for the current unknown position.
