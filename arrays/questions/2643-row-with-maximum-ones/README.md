# 2643. Row With Maximum Ones

[Open the problem on LeetCode](https://leetcode.com/problems/row-with-maximum-ones/)

## What the problem asks

Given a matrix of zeros and ones, return the index of the row with the most ones and the number of ones in that row. If several rows tie, choose the smallest index.

## Step-by-step solution

1. Start with row 0 and a best count of 0.
2. Count the ones in each row. Because each entry is zero or one, adding the entries gives the count.
3. Update the best row only when the count is strictly larger. This preserves the earliest row on ties.
4. Return the best row index and count as a two-element array.

## Worked example

For `[[0,1],[1,0]]`, both rows contain one 1. The first row wins the tie, so return `[0,1]`.

## Time and space

For m rows and n columns, time is O(mn). The counters use O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
