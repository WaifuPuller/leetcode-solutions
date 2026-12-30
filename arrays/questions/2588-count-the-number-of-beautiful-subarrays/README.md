# 2588. Count the Number of Beautiful Subarrays

[Open the problem on LeetCode](https://leetcode.com/problems/count-the-number-of-beautiful-subarrays/)

## What the problem asks

Count contiguous subarrays that can be reduced to all zeros by repeatedly choosing a bit and clearing it from two numbers that both have it set. This is equivalent to counting subarrays with XOR zero.

## Step-by-step solution

1. XOR each number into a running prefix value. XOR cancels a value when it appears twice.
2. If two prefix XORs match, the subarray between them has XOR zero.
3. Store how many times each prefix has appeared. Start with one empty prefix whose XOR is zero.
4. At each position, add the number of earlier matching prefixes to the answer, then record the current prefix.

## Worked example

For [4,3,1,2,4], the prefix XORs are [0,4,7,6,4,0]. The repeated 4 gives one subarray, and the repeated 0 gives another. The answer is 2.

## Time and space

Time O(n) on average with a hash map, space O(n).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
