# 2718. Sum of Matrix After Queries

[Open the problem on LeetCode](https://leetcode.com/problems/sum-of-matrix-after-queries/)

## What the problem asks

undefined

## Step-by-step solution

Each query overwrites an entire row or column. Only the last write to a cell matters for the final sum.,Read queries backward. Track rows and columns already written by later queries.,For a new row, only columns not already seen contribute its value. Multiply the value by n minus the number of seen columns. Handle new columns symmetrically.,Skip a row or column already seen. Add each contribution to the total and return it.

## Worked example

With n = 3 and queries [[0,0,5],[1,1,7]], process column 1 first for 3 × 7 = 21. Row 0 then contributes to only two remaining columns, adding 2 × 5 = 10. The sum is 31.

## Time and space

For q queries, time is O(q + n) including initialization in Java and C++. Extra space is O(n). The full n × n matrix is never allocated.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
