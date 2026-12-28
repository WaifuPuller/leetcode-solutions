# 1310. XOR Queries of a Subarray

[Open the problem on LeetCode](https://leetcode.com/problems/xor-queries-of-a-subarray/)

## What the problem asks

For each inclusive range [left, right] in an array, compute the bitwise XOR of all numbers in that range. XOR compares bits and gives 1 when the two bits differ.

## How to solve it

1. Make a prefix array starting with zero. Each next entry is the XOR of the previous prefix and the next input number.
2. The prefix at position i contains the XOR of the first i numbers. XORing any number with itself cancels it to zero.
3. For a query [left, right], XOR prefix[right + 1] with prefix[left]. This cancels all numbers before left and leaves exactly the requested range.
4. Collect the result for each query in order and return the list.

## Walkthrough

For arr = [1,3,4,8], prefix = [0,1,2,6,14]. The range [1,2] gives prefix[3] XOR prefix[1] = 6 XOR 1 = 7, which equals 3 XOR 4.

## Complexity

For n numbers and q queries, time is O(n + q). Extra space is O(n) for prefixes plus O(q) for the result.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
