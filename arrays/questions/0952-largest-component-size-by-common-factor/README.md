# 952. Largest Component Size by Common Factor

[Open on LeetCode](https://leetcode.com/problems/largest-component-size-by-common-factor/)

## The problem

Connect two numbers when they share a factor greater than one. Return the size of the largest connected component, including connections through other numbers.

## Start with the basics

A prime factor is a prime number dividing a value. Union-find maintains groups using a parent pointer for each item. Find follows pointers to the group root. Union combines two roots.

## Algorithm

Build a smallest-prime-factor table up to the largest number. Factor each number into distinct primes. For each prime, remember the first index containing it and union later indices with that index. Finally find the largest group size.

## Example

For [4,6,15,35], 4 and 6 share 2, 6 and 15 share 3, and 15 and 35 share 5. All four are connected, so return 4.

## Cost

For maximum value M and n numbers, the sieve takes O(M log log M) time. Factoring uses O(n log M) divisions and union-find operations are nearly constant amortized time. Space is O(M + n).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/largest-component-size-by-common-factor/submissions/2225816862/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/largest-component-size-by-common-factor/submissions/2225817057/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/largest-component-size-by-common-factor/submissions/2225817370/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/largest-component-size-by-common-factor/submissions/2225817489/)
