# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions.

1. Count how often each answer occurs.
2. For answer x, compute group size x+1.
3. Round the frequency up to a multiple of the group size and add it.

Integer rounding uses (frequency + group size − 1) divided by group size.

## Example

Answers [1,1,2] require one group of 2 and one group of 3, totaling 5.

## Cost

O(n) expected time and O(n) space.

Unseen rabbits may complete a partially observed group.
