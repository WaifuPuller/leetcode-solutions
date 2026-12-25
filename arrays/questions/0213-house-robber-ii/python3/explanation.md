# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. If there is only one house, return its value.
2. Compute the best result for houses from index 0 through n-2, then for indices 1 through n-1.
3. Within a range, track the best result when skipping the current house and when taking it.
4. Return the larger of the two range results.

The helper tracks two states, f for skipping and g for taking the current house. Taking the next house uses the old skip state. Skipping it uses the larger old state. The two calls exclude opposite ends of the circle.

## Example

For [2,3,2], the first range [2,3] gives 3 and the second [3,2] also gives 3. Taking both end houses is forbidden.

## Cost

O(n) time. The running state uses O(1) space, though Python slices can allocate O(n) space.

When taking a house, add its value to the previous skip state. When skipping it, keep the better previous state.
