# 786. K-th Smallest Prime Fraction

[Open on LeetCode](https://leetcode.com/problems/k-th-smallest-prime-fraction/)

## The problem

Find the kth smallest fraction formed by two entries of a sorted array containing 1 and primes, with numerator index less than denominator index.

## Concepts from the beginning

For each denominator, fractions increase as the numerator moves right. Merge these sorted streams with a min heap.

## Step by step

1. Insert the smallest numerator for each denominator into the heap.
2. Pop the smallest fraction k−1 times.
3. Advance its numerator when a valid numerator remains.
4. Return the numerator and denominator at the heap top.

## Walk through an example

For [1,2,3,5] and k=3, the answer is [2,5].

## Cost and implementation details

O((n+k) log n) time and O(n) heap space.

Each heap entry identifies one numerator and denominator.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/k-th-smallest-prime-fraction/submissions/2225627174/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/k-th-smallest-prime-fraction/submissions/2225627871/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/k-th-smallest-prime-fraction/submissions/2225628532/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/k-th-smallest-prime-fraction/submissions/2225629203/)

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/tree/main/solution/0700-0799/0786.K-th%20Smallest%20Prime%20Fraction/) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The code includes compatibility changes and original walkthroughs.
