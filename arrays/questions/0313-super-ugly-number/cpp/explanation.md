# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Put 1 into the min heap.
2. Pop the smallest candidate and call it x.
3. Multiply x by each prime while the result fits in the integer limit. Stop after the first prime that divides x to avoid duplicate generation.
4. Repeat until the nth value is popped, then return it.

The heap starts with 1. Pop its smallest value x, then push valid products with the primes. The divisibility break prevents generating the same value through different factor orders.

## Example

For primes [2,7,13,19], the sequence starts 1,2,4,7,8,13,14. The seventh value is 14.

## Cost

The heap performs up to O(n·p) insertions for p primes, each costing logarithmic time in the heap size. Space is proportional to the heap.

The prime list is in increasing order. Stopping at the first divisor prevents multiple paths from generating the same number.
