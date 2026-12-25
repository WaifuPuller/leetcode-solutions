# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Compute the value for the original order and the sum of all numbers.
2. For each rotation, add the total sum and subtract n times the value moved from the end.
3. Track the greatest value encountered.

Compute the initial weighted sum and the ordinary sum. Each rotation increases the weights of all but the moved element by one. Add the ordinary sum, subtract n times the moved element, and update the maximum.

## Example

For [4,3,2,6], the initial value is 25. Rotating 6 to the front gives 25+15-4·6=16. The maximum over all rotations is 26.

## Cost

O(n) time and O(1) auxiliary space.

The recurrence avoids recomputing every weighted sum from scratch.
