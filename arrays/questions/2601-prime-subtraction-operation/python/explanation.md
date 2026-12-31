# Prime Subtraction Operation in Python

## Understanding the task

Given positive integers, you may subtract a prime smaller than an element from that element at most once. Decide whether the resulting array can be strictly increasing, meaning every value is greater than the one before it.

## Code walkthrough

1. Find the largest input value. Use a sieve of Eratosthenes to mark which numbers up to it are prime. Start by marking all numbers true, then mark 0, 1 and multiples of each prime false. Multiples can be marked starting at the prime squared.
2. Start with `prev = 0`. All possible resulting values are positive, so the first element can always be compared with zero.
3. For each number `x`, start with `best = x` (keep it unchanged). Try each prime `p` smaller than `x`. If `x - p` is greater than `prev`, replace `best` with it. Since primes are tried in ascending order, the last valid result is the smallest possible one.
4. If even `best` is not greater than `prev`, return false. Otherwise set `prev = best` and continue. Return true after processing every element.
5. Choosing the smallest valid value leaves the most room for later numbers. If this choice cannot be extended, a larger choice cannot help.

## Language notes

`range(2, x)` includes 2 and excludes x, which enforces the strict prime bound. A list of booleans stores the sieve. This version uses syntax compatible with the legacy Python option.

## Worked example

For `[4, 9, 6, 10]`, choose `4 - 3 = 1`, then `9 - 7 = 2`, then `6 - 3 = 3`, then `10 - 5 = 5`. The resulting `[1, 2, 3, 5]` is strictly increasing, so return true.

## Time and space

Let `n` be the number of elements and `M` the largest value. The sieve takes O(M log log M) time and O(M) space. Trying possible primes for each element takes at most O(nM) time. The total is O(M log log M + nM) time and O(M) auxiliary space.

[Accepted on LeetCode](https://leetcode.com/problems/prime-subtraction-operation/submissions/2228561407/).
