# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Allocate the buffer and initialize front and size to zero.
2. Insert at the next position when not full.
3. Remove by advancing front when not empty.
4. Read front or rear using the current indices.

The remainder operator wraps indices back to the start of the buffer.

## Example

With capacity 3, enqueue 1,2,3, dequeue, then enqueue 4. The queue contains 2,3,4.

## Cost

O(1) per operation and O(capacity) space.

Size distinguishes an empty buffer from a full one.
