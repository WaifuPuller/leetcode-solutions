# 922. Sort Array By Parity II

[Open on LeetCode](https://leetcode.com/problems/sort-array-by-parity-ii/)

## The problem

Rearrange nums so that values at even indices are even and values at odd indices are odd. The input contains equal numbers of even and odd values.

## Start with the basics

Indices start at zero. Positions 0, 2, 4 and so on are even indices. A value is even when its remainder after division by two is zero.

## Algorithm

Use one pointer for even indices and one for odd indices. Advance each pointer by two while its position is correct. When both positions are wrong, swap their values and advance both pointers.

## Example

For [4,2,5,7], index 0 is correct. Index 2 holds odd 5 and index 1 holds even 2. Swap them to get [4,5,2,7], which satisfies the rule.

## Cost

Each pointer visits at most n/2 positions, giving O(n) time and O(1) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/sort-array-by-parity-ii/submissions/2225787786/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/sort-array-by-parity-ii/submissions/2225787915/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/sort-array-by-parity-ii/submissions/2225788055/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/sort-array-by-parity-ii/submissions/2225788183/)
