# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence.

1. Encode the starting board and target.
2. Find the blank and generate valid neighbor states.
3. Visit each unseen state once in breadth-first order.
4. Return the distance to the target or −1 if no state reaches it.

The string makes a board usable as a set key.

## Example

The board [[1,2,3],[4,0,5]] is one move from the target.

## Cost

At most 6! states, each with a constant number of neighbors.

A visited set prevents cycling back to earlier boards.
