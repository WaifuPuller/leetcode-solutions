# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Create a boolean array marking each number as potentially prime.
2. Scan numbers from 2 up to n-1. If a number is still marked, count it as prime.
3. Mark its larger multiples as composite.
4. Return the count.

The boolean array marks possible primes. When index i is still marked, increment the answer and clear its multiples. The outer loop eventually visits every number below n.

## Example

For n=10, count 2, 3, 5 and 7. Multiples such as 4, 6, 8 and 9 are crossed out, so the answer is 4.

## Cost

O(n log log n) time and O(n) space for the sieve.

Numbers 0 and 1 are never counted because scanning starts at 2.
