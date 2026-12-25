# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Define a cached function for interval [i,j] and extra count k.
2. Either remove the rightmost group now or join it with an earlier matching color.
3. For each possible join, remove the intervening interval first.
4. Keep the largest score.

The cache key is the triple (i,j,k). The join branch preserves the extra rightmost boxes for a later removal.

## Example

For [1,1,1], removing all three together earns 9.

## Cost

O(n⁴) time and O(n³) space in the standard bound.

Compressing equal boxes at the right edge reduces repeated states.
