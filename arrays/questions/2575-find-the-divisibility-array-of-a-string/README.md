# 2575. Find the Divisibility Array of a String

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-divisibility-array-of-a-string/)

## What the problem asks

For every prefix of a decimal digit string, return 1 if its numeric value is divisible by m and 0 otherwise.

## Step-by-step solution

1. Start with remainder zero for the empty prefix.
2. Read each digit. Multiplying the previous number by 10 and adding the digit extends the prefix.
3. Keep only the remainder modulo m. This avoids constructing an enormous integer.
4. Append 1 when the remainder is zero, otherwise append 0.

## Worked example

For word = "998244" and m = 3, the first three prefix digit sums are 9, 18 and 26. The first two prefixes are divisible, and the third is not.

## Time and space

Time O(n), extra space O(1) excluding the O(n) output.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
