# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Reject insertions when full and removals when empty.
2. Adjust the front index for operations at the front.
3. Compute the rear position from front and size.
4. Update size after each successful operation.

The front index is meaningful together with size, even after wrapping.

## Example

With capacity 2, insertLast(1) and insertFront(2) produce [2,1].

## Cost

O(1) per operation and O(capacity) space.

An empty deque returns −1 for either end.
