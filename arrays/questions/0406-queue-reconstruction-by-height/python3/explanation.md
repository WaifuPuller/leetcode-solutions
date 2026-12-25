# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Sort by decreasing height and, for equal heights, increasing k.
2. Insert each person at index k in the current result.
3. Return the resulting queue.

Sort by descending height and ascending k for ties. Insert each person at index k. Everyone already inserted is at least as tall, so the insertion gives the required count.

## Example

For [[7,0],[4,4],[7,1],[5,0],[6,1],[5,2]], insert the 7s first, then the 6, 5s and 4. One result is [[5,0],[7,0],[5,2],[6,1],[4,4],[7,1]].

## Cost

O(n²) time for list insertions, plus sorting. O(n) space for the result.

At insertion time, everyone already placed is at least as tall as the current person.
