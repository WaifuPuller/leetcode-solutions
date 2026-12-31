# 2606. Find the Substring With Maximum Cost

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-substring-with-maximum-cost/)

## What the problem asks

Each lowercase character has a value. By default a is 1, b is 2, and so on. The characters in chars have replacement values from vals. Find the largest sum of values in a contiguous substring of s. The empty substring has cost zero.

## Step-by-step solution

1. Create a table of 26 default values, then replace the entries listed in chars with their corresponding vals.
2. Keep `current`, the best nonnegative sum of a substring ending at the current position, and `best`, the largest sum seen anywhere.
3. For each character, add its value to current. If the sum is negative, reset it to zero because keeping a negative prefix can only hurt future sums.
4. Update best after each character. Return best. This is Kadane's algorithm.

## Worked example

For `s = "adaa"`, `chars = "d"` and `vals = [-1000]`, the values are `[1, -1000, 1, 1]`. Reset after -1000, then add the final two ones. The answer is 2.

## Time and space

For a string of length n and k overrides, time is O(n + k). The fixed 26-entry table uses O(1) auxiliary space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
