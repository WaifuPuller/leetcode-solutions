# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort a copy of the input.
2. Set one pointer at the end of the lower half and another at the end of the array.
3. Fill even indices using the lower pointer and odd indices using the upper pointer.
4. Decrease the corresponding pointer after each placement.

The sorted copy is split into lower and upper halves. The two indices move backward through those halves. Even output positions take from the lower half and odd positions from the upper half.

## Example

For [1,5,1,1,6,4], the sorted copy is [1,1,1,4,5,6]. Filling from the halves gives [1,6,1,5,1,4].

## Cost

O(n log n) time and O(n) extra space for the sorted copy.

The problem guarantees an arrangement exists. Filling the halves backward separates repeated values.
