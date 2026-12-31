# 2780. Minimum Index of a Valid Split

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-index-of-a-valid-split/)

## What the problem asks

undefined

## Step-by-step solution

The input has a dominant value occurring more than half the time. Any value dominant in both halves must also be dominant in the whole array.,Find the dominant value with Boyer-Moore voting. Opposite values cancel votes, leaving the majority candidate.,Count its total occurrences, then scan possible split indices from left to right while counting occurrences on the left.,A split is valid when twice the left count exceeds the left length and twice the right count exceeds the right length. Return the first valid index or -1.

## Worked example

For [1,2,2,2], the dominant value is 2. Splitting after index 2 gives [1,2,2] and [2], where 2 dominates both sides. The answer is 2.

## Time and space

Time O(n) for the voting, counting and split scans. Extra space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
