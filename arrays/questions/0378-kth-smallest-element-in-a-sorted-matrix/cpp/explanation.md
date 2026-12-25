# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Set the search bounds to the top left and bottom right values.
2. For the middle value, count entries at most it by walking from the bottom left.
3. If the count reaches k, keep the lower half including the middle. Otherwise search above it.
4. Return the remaining value.

The helper counts values at most mid by walking from the bottom left. If a cell qualifies, every cell above it in the same column qualifies. The outer search narrows the possible answer range.

## Example

For [[1,5,9],[10,11,13],[12,13,15]] and k=8, the sorted values put 13 in the eighth position.

## Cost

O(n log R) time for an n by n matrix and value range R, and O(1) auxiliary space.

The count can skip a whole column segment because columns are sorted.
