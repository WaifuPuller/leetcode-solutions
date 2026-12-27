# Java walkthrough

## Inputs and output

Connect two numbers when they share a factor greater than one. Return the size of the largest connected component, including connections through other numbers.

## Read the code in order

1. Initialize a table where each value is its own smallest factor.
2. Use a sieve to mark smaller prime factors for composite numbers.
3. Initialize one union-find group per input index, each of size one.
4. For each number, repeatedly read its smallest prime factor and remove all copies of that factor.
5. If a previous number had that prime, union the two indices. Otherwise remember the current index.
6. Find each index's root and return the largest root size.

## Trace an example

For [4,6,15,35], 4 and 6 share 2, 6 and 15 share 3, and 15 and 35 share 5. All four are connected, so return 4.

## Language details

The parent and size fields are shared by find and union. HashMap records the first index for each prime.

## Cost

For maximum value M and n numbers, the sieve takes O(M log log M) time. Factoring uses O(n log M) divisions and union-find operations are nearly constant amortized time. Space is O(M + n).
