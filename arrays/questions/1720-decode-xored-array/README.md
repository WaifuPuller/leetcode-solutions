# 1720. Decode XORed Array

[Open the problem on LeetCode](https://leetcode.com/problems/decode-xored-array/)

## What the problem asks

The encoded array stores the XOR of each pair of neighboring original values. Given the first original value, recover the whole array.

## Step-by-step solution

1. Start the result with the given first value.
2. For each encoded value, XOR it with the last recovered value.
3. XOR cancels the previous value because a XOR a is zero. The result is the next original value.
4. Append each recovered value and return the completed array.

## Worked example

For first=1 and encoded=[3,1], 1 XOR 3 is 2, then 2 XOR 1 is 3. The decoded array is [1,2,3].

## Time and space

O(n) time and O(n) space for the output, where n is the encoded length.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
