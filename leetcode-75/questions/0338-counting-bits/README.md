# Counting Bits

[Open on LeetCode](https://leetcode.com/problems/counting-bits/)

## The task

For every integer from 0 through n, return how many 1 bits appear in its binary representation.

## Concepts from scratch

Binary represents numbers with powers of two. Shifting a nonnegative number right by one removes its last bit. The last bit is zero for even numbers and one for odd numbers.

## Approach

Set the count for zero to zero. For each i from 1 through n, take the count for i shifted right once and add its last bit.

## Worked example

For n=5, the binary values are 0, 1, 10, 11, 100, 101. Their counts are [0,1,1,2,1,2].

## Why it works

The bits of i consist of the bits of i shifted right plus its final bit. The smaller number's count has already been computed.

## Complexity

O(n) time and O(n) space for the returned array.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
