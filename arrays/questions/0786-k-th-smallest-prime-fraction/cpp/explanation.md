# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Insert the smallest numerator for each denominator into the heap.
2. Pop the smallest fraction k−1 times.
3. Advance its numerator when a valid numerator remains.
4. Return the numerator and denominator at the heap top.

The heap priority is the fraction value, with indices retained to generate the next fraction.

## Example

For [1,2,3,5] and k=3, the answer is [2,5].

## Cost

O((n+k) log n) time and O(n) heap space.

Each heap entry identifies one numerator and denominator.
