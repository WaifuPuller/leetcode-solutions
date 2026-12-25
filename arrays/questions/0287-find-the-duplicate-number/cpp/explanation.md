# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Set the search bounds to 1 and n.
2. Count values at most the middle candidate.
3. If the count exceeds the candidate, keep the lower half including mid. Otherwise keep the upper half.
4. Return the single remaining candidate.

The bounds describe possible values, not array positions. Count values no larger than the midpoint. If there are too many, the duplicate is in the lower range. Otherwise advance the lower bound.

## Example

For [1,3,4,2,2], candidate 2 has three values at most 2. Since 3 exceeds 2, search 1 through 2. Candidate 1 has only one, so return 2.

## Cost

O(n log n) time and O(1) auxiliary space.

The input remains unchanged. The counting rule identifies the range containing the repeated value.
