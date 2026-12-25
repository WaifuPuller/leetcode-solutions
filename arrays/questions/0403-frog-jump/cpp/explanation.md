# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Map stone positions to sets of possible previous jump lengths. Start at position zero with jump zero.
2. For each stone and each reachable jump length, try lengths one smaller, equal or one larger, keeping only positive jumps.
3. If the destination is a stone, record the jump length there.
4. Return whether any jump reaches the last stone.

The Python map associates each stone with reachable jump lengths. Each state tries three neighboring jump lengths and records valid destinations. Java and C++ use a search over position and previous jump.

## Example

For [0,1,3,5,6,8,12,17], jumps 1,2,2,3,4,5 reach the final stone.

## Cost

O(n²) time and O(n²) space in the worst case.

The same stone can be reached with different jump lengths, so position alone is insufficient.
