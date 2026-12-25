# Equal Row and Column Pairs

Previously completed in the [original study plan folder](https://github.com/WaifuPuller/leetcode-solutions/blob/main/leetcode-75/questions/2352-equal-row-and-column-pairs/README.md). The files here retain the recorded solution. See the [Arrays tracker](../../PROGRESS.md) for submission links.

[Open on LeetCode](https://leetcode.com/problems/equal-row-and-column-pairs/)

## The task

Count pairs consisting of a row and a column of a square grid that contain the same numbers in the same order.

## Concepts from scratch

A row or column can be represented as a sequence. A map can count how many rows have each sequence.

## Approach

Count each row sequence in a map. Build each column in top-to-bottom order and add the number of matching rows.

## Worked example

For grid [[1,2],[2,1]], columns [1,2] and [2,1] each match one row. The answer is 2.

## Why it works

Every equal row is counted once for each matching column, including duplicate rows.

## Complexity

O(n²) expected time and O(n²) space for stored row sequences.

## Languages

All four languages were accepted on LeetCode. See [Progress](../../PROGRESS.md).
