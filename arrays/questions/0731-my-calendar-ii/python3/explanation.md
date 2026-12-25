# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Tentatively add +1 at start and −1 at end.
2. Scan endpoints in order, accumulating active events.
3. If the count exceeds two, undo the changes and reject.
4. Otherwise keep the booking.

The difference map records changes rather than every occupied time unit.

## Example

After [10,20) and [15,25), booking [17,19) is rejected.

## Cost

Sorting endpoints for each booking takes O(n log n) time and O(n) space in the Python version.

Half-open intervals allow an ending event and starting event at the same time.
