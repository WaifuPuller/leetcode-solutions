# Substring XOR Queries in Python

## Understanding the task

For each query [a,b], find the shortest substring of the binary string s whose numeric value XOR a equals b. Break ties by the smallest starting index. Return [-1,-1] when no substring matches.

## Code walkthrough

1. XOR both sides of value XOR a = b with a. The required value is a XOR b.
2. A shortest positive binary representation starts with 1. For zero, a single 0 is shortest.
3. Scan each start index. For a 1, build values for at most 30 bits, recording the first index pair for each value. For a 0, record the single-character zero if absent.
4. Each positive value has one representation without leading zeros, so its first occurrence is the earliest shortest one. Look up each query's target.

## Language notes

setdefault records a value only if it has not appeared before.

## Worked example

For s = "101101" and query [0,5], the target is 5, binary 101. It first occurs at indices [0,2].

## Time and space

Time O(30n + q) on average and space O(30n + q) including output.

[Accepted on LeetCode](https://leetcode.com/problems/substring-xor-queries/submissions/2228419858/).
