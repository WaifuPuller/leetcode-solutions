# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Sort by increasing right endpoint and decreasing left endpoint on ties.
2. Track the two largest selected points.
3. If neither is in the interval, add its last two points. If only one is present, add the right endpoint.
4. Count the selected points.

The two tracked points summarize how many selected points the current interval already contains.

## Example

For [[1,3],[1,4],[2,5],[3,5]], the set {2,3,5} works.

## Cost

O(n log n) time and sorting-dependent space.

Choosing points near the right edge preserves opportunities for future intervals.
