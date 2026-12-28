# 1072. Flip Columns For Maximum Number of Equal Rows

[Open the problem on LeetCode](https://leetcode.com/problems/flip-columns-for-maximum-number-of-equal-rows/)

## What the problem asks

A binary matrix lets you flip every bit in any chosen column. Count the maximum number of rows that can become individually uniform, meaning all zeros or all ones.

## How to solve it

1. Two rows can become uniform together if their bits are identical or exact opposites.
2. Normalize each row by XORing every bit with its first bit. Opposite rows then produce the same pattern.
3. Count how many rows have each normalized pattern.
4. The largest count is the answer. Flipping columns according to one row makes every row in its group uniform.

## Walkthrough

Rows [0,1] and [1,0] both normalize to [0,1]. Flipping the second column makes them [0,0] and [1,1], so both count.

## Complexity

Time O(r × c), space O(r × c) in the worst case for distinct patterns.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
