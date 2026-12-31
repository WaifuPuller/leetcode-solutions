# Greatest Common Divisor Traversal in Python

## Understanding the task

Two indices can be connected directly when their values share a divisor greater than one. Determine whether every index can be reached from every other index through such connections.

## Code walkthrough

1. A single index is already connected. If there are multiple indices and any value is 1, that index cannot connect to another.
2. Build a smallest-prime-factor table up to the largest value. A zero entry above 1 represents a prime.
3. Use a disjoint-set structure with one component per index. For each distinct prime factor of a value, connect its index to the first index that used that prime.
4. Shared prime factors are exactly what makes a gcd greater than one. Return whether the component containing index 0 has all n indices.

## Language notes

The nested find compresses paths, and union attaches the smaller component to the larger one. owner records the first index for each prime.

## Worked example

For [2,3,6], index 2 shares factor 2 with index 0 and factor 3 with index 1. All three indices become connected. For [3,9,5], the last index remains separate.

## Time and space

Let M be the largest value. The sieve takes O(M log log M) time. Factoring takes at most O(n log M) divisions, with near-constant amortized union-find operations. Space O(M + n).

[Accepted on LeetCode](https://leetcode.com/problems/greatest-common-divisor-traversal/submissions/2228979900/).
