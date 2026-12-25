# 204. Count Primes

[Open on LeetCode](https://leetcode.com/problems/count-primes/)

## The problem

Count the prime numbers strictly smaller than n.

## Concepts from the beginning

The sieve marks multiples of each prime as composite. A prime is an integer greater than 1 with no positive divisors except 1 and itself.

## Step by step

1. Create a boolean array marking each number as potentially prime.
2. Scan numbers from 2 up to n-1. If a number is still marked, count it as prime.
3. Mark its larger multiples as composite.
4. Return the count.

## Walk through an example

For n=10, count 2, 3, 5 and 7. Multiples such as 4, 6, 8 and 9 are crossed out, so the answer is 4.

## Cost and implementation details

O(n log log n) time and O(n) space for the sieve.

Numbers 0 and 1 are never counted because scanning starts at 2.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/count-primes/submissions/2224582095/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/count-primes/submissions/2224582228/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/count-primes/submissions/2224582337/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/count-primes/submissions/2224582420/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0200-0299/0204.Count%20Primes/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
