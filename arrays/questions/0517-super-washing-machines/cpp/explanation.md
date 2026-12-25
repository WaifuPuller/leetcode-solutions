# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Reject the case where the total is not divisible by the machine count.
2. Track each machine's surplus and the running prefix surplus.
3. Take the maximum of the absolute prefix surplus and individual surplus over all machines.

The running sum measures net flow across the current boundary. A positive individual surplus also limits how many moves are necessary.

## Example

For [1,0,5], the average is 2. The last machine must send 3 items, so at least 3 moves are needed.

## Cost

O(n) time and O(1) extra space.

The maximum bound is achievable by sending items along the required boundaries.
