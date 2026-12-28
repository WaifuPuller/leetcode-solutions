# 1073. Adding Two Negabinary Numbers

[Open the problem on LeetCode](https://leetcode.com/problems/adding-two-negabinary-numbers/)

## What the problem asks

The arrays represent numbers in base −2. Each digit is 0 or 1, and the rightmost digit has place value 1. Add the two numbers and return their digits in the same base.

## How to solve it

1. Start at the right ends of both arrays with a carry of zero.
2. Add the available digits and the carry. The low bit of this total is the output digit.
3. Compute the next carry as (total − bit) / −2. This works because the next place has −2 times the current place value.
4. Continue until both arrays and the carry are exhausted. Remove leading zeroes, then reverse the digits collected from right to left.

## Walkthrough

For [1,1] plus [1], the values are −1 and 1. At the right, 1+1=2 gives bit 0 and carry −1. At the next place 1−1=0 gives bit 0. Removing leading zeros leaves [0].

## Complexity

Time O(n + m), space O(n + m) for the result.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
