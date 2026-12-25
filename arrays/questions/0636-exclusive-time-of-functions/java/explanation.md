# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Read the function ID, event type and timestamp.
2. On start, add elapsed time to the previous stack top and push the new function.
3. On end, add the inclusive elapsed time to the popped function.
4. Advance the previous timestamp after each event.

The stack stores function IDs, and pre is the first uncounted time unit.

## Example

Logs [0:start:0,1:start:2,1:end:5,0:end:6] give [3,4].

## Cost

O(number of logs) time and O(n + nesting depth) space.

End events include their timestamp, so they add one.
