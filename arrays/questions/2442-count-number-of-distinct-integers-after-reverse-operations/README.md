# 2442. Count Number of Distinct Integers After Reverse Operations

[Open the problem on LeetCode](https://leetcode.com/problems/count-number-of-distinct-integers-after-reverse-operations/)

## What the problem asks

Reverse the decimal digits of each original number and add the result to the collection. Count how many different numbers appear in the combined collection. Leading zeroes disappear when a reversed value becomes an integer.

## Step-by-step solution

1. Create a set of the original numbers. A set stores each value only once.
2. Reverse each original number and insert the result into the set.
3. Return the number of values in the set.

## Worked example

For [1,13,10,12,31], the reversed numbers are [1,31,1,21,13]. The distinct values are 1, 10, 12, 13, 21 and 31, so the answer is 6.

## Time and space

O(n d) expected time for n numbers with at most d decimal digits each. The set uses O(n) space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
