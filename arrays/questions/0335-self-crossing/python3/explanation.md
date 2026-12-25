# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Scan each segment starting at index three.
2. Check whether it crosses the segment three steps earlier.
3. Check the cases where it meets the segment four steps earlier or crosses the one five steps earlier.
4. Return true on any match, otherwise false.

The loop compares the current segment with segments three, four and five positions earlier. Each condition describes a possible first crossing. Return immediately when one holds.

## Example

For distances [2,1,1,2], the fourth segment crosses the first. The answer is true.

## Cost

O(n) time and O(1) auxiliary space.

The inequalities compare lengths of the few segments that can cause the first crossing.
