# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Initialize the start state with its cherries.
2. For each step, consider the two walkers' row positions.
3. Take the best of the four predecessor combinations.
4. Count a shared cell once and return the best final score, at least zero.

At step k, a walker in row i is in column k−i.

## Example

If the only valid route collects 3 cherries, the return trip cannot collect those same cherries again.

## Cost

O(n³) time and O(n³) space for the full table. Rolling layers reduce space to O(n²).

Blocked cells have value −1 and unreachable states start at negative infinity.
