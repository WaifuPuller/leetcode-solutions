# 2433. Find The Original Array of Prefix Xor

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-original-array-of-prefix-xor/)

## What the problem asks

Recover the original array from its prefix XOR values. Each prefix is the XOR of all original elements through that position.

## Step-by-step solution

1. The first prefix is the first original value.
2. For every later position, XOR the current prefix with the previous prefix.
3. Earlier values appear twice and cancel, leaving the original value at that position.

## Worked example

For pref=[5,2,0], the result is [5,7,2] because 5 XOR 2 = 7 and 2 XOR 0 = 2.

## Time and space

O(n) time and O(n) space for the returned array.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
