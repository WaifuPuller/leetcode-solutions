# Count the Number of Beautiful Subarrays in Python

## Understanding the task

Count contiguous subarrays that can be reduced to all zeros by repeatedly choosing a bit and clearing it from two numbers that both have it set. This is equivalent to counting subarrays with XOR zero.

## Code walkthrough

1. XOR each number into a running prefix value. XOR cancels a value when it appears twice.
2. If two prefix XORs match, the subarray between them has XOR zero.
3. Store how many times each prefix has appeared. Start with one empty prefix whose XOR is zero.
4. At each position, add the number of earlier matching prefixes to the answer, then record the current prefix.

## Language notes

The ^= operator updates the running XOR. Dictionary.get returns zero for an unseen prefix.

## Worked example

For [4,3,1,2,4], the prefix XORs are [0,4,7,6,4,0]. The repeated 4 gives one subarray, and the repeated 0 gives another. The answer is 2.

## Time and space

Time O(n) on average with a hash map, space O(n).

[Accepted on LeetCode](https://leetcode.com/problems/count-the-number-of-beautiful-subarrays/submissions/2228436706/).
