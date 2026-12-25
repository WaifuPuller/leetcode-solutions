# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Sort courses by deadline.
2. Add each duration to a max heap and running total.
3. When the total exceeds the current deadline, remove the longest duration.
4. Return the number of courses left in the heap.

Python negates durations because heapq is a min heap.

## Example

Courses [[100,200],[200,1300],[1000,1250],[2000,3200]] allow 3 courses.

## Cost

O(n log n) time and O(n) space.

Removing the longest course leaves the most time for later courses.
