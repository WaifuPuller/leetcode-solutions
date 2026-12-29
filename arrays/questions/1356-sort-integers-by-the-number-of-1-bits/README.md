# 1356. Sort Integers by The Number of 1 Bits

[Open the problem on LeetCode](https://leetcode.com/problems/sort-integers-by-the-number-of-1-bits/)

## What the problem asks

Sort integers by how many 1 bits appear in their binary representation. Break ties by the integer value.

## Step-by-step solution

1. Binary represents a number using 0 and 1. For example, 5 is 101 and has two 1 bits.
2. Count the 1 bits for each number. Use the pair (bit count, number) as the sorting key.
3. Sort ascending by the key and return the resulting list.

## Worked example

For [3,1,2,4], the bit counts are 2,1,1,1. The numbers with one bit come first in numeric order, giving [1,2,4,3].

## Time and space

Sorting takes O(n log n) comparisons. Counting bits takes O(b) per number for b bits. The auxiliary sorted list uses O(n) space in Python and Java.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
