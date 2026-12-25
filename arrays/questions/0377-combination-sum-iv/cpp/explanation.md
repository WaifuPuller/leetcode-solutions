# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Set f[0] to one for the empty sequence.
2. For each total from 1 to target, consider every number x.
3. If x is no larger than the total, add f[total-x] to the count.
4. Return f[target].

The table f starts with f[0]=1. For each total i, every allowed last value x contributes f[i-x] sequences. Adding those counts gives the number of ordered sequences for i.

## Example

For nums=[1,2] and target=3, the sequences are [1,1,1], [1,2] and [2,1], giving 3.

## Cost

O(target·n) time and O(target) space.

Looping over totals first counts different orders separately.
