# 2778. Sum of Squares of Special Elements

[Open the problem on LeetCode](https://leetcode.com/problems/sum-of-squares-of-special-elements/)

## What the problem asks

undefined

## Step-by-step solution

An element at one-based index i is special when i divides the array length n exactly.,Scan indices 1 through n. Check whether n modulo i is zero.,For each special index, square its value and add it to the total. Return the total.

## Worked example

For [1,2,3,4], the length is 4. Indices 1, 2 and 4 divide 4, so the sum is 1² + 2² + 4² = 21.

## Time and space

Time O(n) for the scan and extra space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
