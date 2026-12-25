# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Visit each index.
2. Swap its value into its natural position until that position already holds the same value.
3. Collect values whose final position does not match.

The while condition checks whether the target slot already contains the current value. The Python tuple swap exchanges both entries together.

## Example

For [4,3,2,7,8,2,3,1], the misplaced values are 3 and 2.

## Cost

O(n) time and O(1) auxiliary space excluding the result.

Each successful swap places at least one value correctly. This changes the input.
