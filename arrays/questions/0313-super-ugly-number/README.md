# 313. Super Ugly Number

[Open on LeetCode](https://leetcode.com/problems/super-ugly-number/)

## The problem

Find the nth positive number whose prime factors all belong to the supplied list of primes.

## Concepts from the beginning

Start with 1. Multiplying a generated value by the supplied primes produces later candidates in increasing order through a min heap.

## Step by step

1. Put 1 into the min heap.
2. Pop the smallest candidate and call it x.
3. Multiply x by each prime while the result fits in the integer limit. Stop after the first prime that divides x to avoid duplicate generation.
4. Repeat until the nth value is popped, then return it.

## Walk through an example

For primes [2,7,13,19], the sequence starts 1,2,4,7,8,13,14. The seventh value is 14.

## Cost and implementation details

The heap performs up to O(n·p) insertions for p primes, each costing logarithmic time in the heap size. Space is proportional to the heap.

The prime list is in increasing order. Stopping at the first divisor prevents multiple paths from generating the same number.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/super-ugly-number/submissions/2224595516/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/super-ugly-number/submissions/2224595623/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/super-ugly-number/submissions/2224595747/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/super-ugly-number/submissions/2224595882/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0300-0399/0313.Super%20Ugly%20Number/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
