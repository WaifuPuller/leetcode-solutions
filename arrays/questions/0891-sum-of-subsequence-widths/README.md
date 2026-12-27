# 891. Sum of Subsequence Widths

[Open on LeetCode](https://leetcode.com/problems/sum-of-subsequence-widths/)

## The problem

The width of a nonempty subsequence is its maximum minus its minimum. Sum the widths of all nonempty subsequences of nums. Return the result modulo 1,000,000,007.

## Start with the basics

A subsequence selects positions while keeping their original order. Each selected set of positions contributes one width. Sorting the values lets us count how often each position is the maximum or minimum, including when values repeat.

## Algorithm

After sorting, value at index i is the last selected value in 2^i subsequences and the first selected value in 2^(n−1−i) subsequences. Add value × (2^i − 2^(n−1−i)) over all indices. Precompute powers of two modulo the required number.

## Example

For sorted [1,2,3], the contributions are 1×(1−4) = −3, 2×(2−2) = 0 and 3×(4−1) = 9. The total width is 6.

## Cost

Sorting takes O(n log n) time. The power table and accumulation take O(n) time and O(n) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/sum-of-subsequence-widths/submissions/2225757505/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/sum-of-subsequence-widths/submissions/2225757823/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/sum-of-subsequence-widths/submissions/2225758162/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/sum-of-subsequence-widths/submissions/2225758524/)
