# 2527. Find Xor-Beauty of Array

[Open the problem on LeetCode](https://leetcode.com/problems/find-xor-beauty-of-array/)

## What the problem asks

For every ordered triple of indices, compute (nums[i] OR nums[j]) AND nums[k]. XOR all these values. Indices may repeat.

## Step-by-step solution

1. Analyze one bit at a time. Let t be the number of input values with that bit set and z the number without it.
2. For the result bit to be set, k must be one of t choices. The ordered pair (i,j) has n²-z² choices with at least one set bit.
3. XOR keeps the bit only when t × (n²-z²) is odd. Since t=n-z, this happens exactly when t is odd.
4. That is precisely the bit obtained by XORing all input numbers. Accumulate them into an answer starting at zero.

## Worked example

For [1,4], each of the bits 1 and 4 occurs once, so both remain set. The answer is 1 XOR 4 = 5.

## Time and space

Time O(n) and extra space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
