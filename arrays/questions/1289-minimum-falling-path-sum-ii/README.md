# 1289. Minimum Falling Path Sum II

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-falling-path-sum-ii/)

## What the problem asks

Choose one number from each row of a square grid. Consecutive choices must have different column numbers. Find the smallest possible sum.

## How to solve it

1. Let dp[c] be the smallest sum ending in column c of the previous row. The first row supplies the initial values.
2. Find the column best with the smallest dp value, then find the smallest value in any other column. This second value may equal the first when there is a tie.
3. For each column in the current row, add its value to the smallest previous sum from a different column. Use the second value only when the current column equals best.
4. Replace dp with the current row of sums. After the last row, return the smallest sum.

## Walkthrough

For [[1,2,3],[4,5,6],[7,8,9]], the first dp is [1,2,3]. The next row becomes [6,6,7], and the last becomes [13,14,15]. The answer is 13, using 2, 4 and 7.

## Complexity

For n rows and columns, time is O(n²). Extra space is O(n) for the previous and current rows.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
