# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Mark forbidden combinations as visited.
2. Start from 0000 if it is allowed.
3. Generate all eight neighboring combinations and enqueue unseen allowed states.
4. Return the current distance when the target is reached, or −1 if unreachable.

The queue processes combinations in increasing number of turns.

## Example

From 0000 to 0001 takes one turn when neither state is forbidden.

## Cost

O(10⁴ × 4) time and O(10⁴) space for fixed four-digit states.

Mark states visited when enqueuing to avoid repeated work.
