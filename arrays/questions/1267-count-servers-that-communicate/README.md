# 1267. Count Servers that Communicate

[Open the problem on LeetCode](https://leetcode.com/problems/count-servers-that-communicate/)

## What the problem asks

A grid contains servers marked 1 and empty cells marked 0. A server can communicate if another server shares its row or column. Count all communicating servers.

## How to solve it

1. Create a count for each row and column, initially zero.
2. Scan the grid. For every server, increase the count of its row and its column.
3. Scan again. A server communicates if its row count exceeds one or its column count exceeds one. The count includes the server itself.
4. Add one for each server that meets either condition. Return the total.

## Walkthrough

For [[1,0],[1,1]], the row counts are [1,2] and column counts are [2,1]. The two servers in column zero communicate, and the two in row one communicate. All three servers qualify.

## Complexity

Time O(R × C) for two scans. Extra space O(R + C) for the counts.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
