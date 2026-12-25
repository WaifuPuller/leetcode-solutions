# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Extract lowercase letters from the plate.
2. Count each letter in a candidate word.
3. Keep the shortest word meeting every required count.

The counter returns zero for a missing letter.

## Example

For plate 1s3 PSt and words [step,steps,stone], steps supplies two s letters and is the shortest match.

## Cost

O(total characters) expected time and O(alphabet size) working space.

A word can contain extra letters.
