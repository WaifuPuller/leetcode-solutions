# 1598. Crawler Log Folder

[Open the problem on LeetCode](https://leetcode.com/problems/crawler-log-folder/)

## What the problem asks

A log records moving into a child folder, moving to the parent with ../, or staying with ./. Starting at the root, find the minimum number of parent moves needed to return to it.

## Step-by-step solution

1. Start depth at zero, meaning the root folder.
2. For ../, reduce depth by one only when it is positive. The root has no parent.
3. For ./, leave depth unchanged. Any other log moves into a child, so increase depth by one.
4. The final depth is the number of parent moves needed.

## Worked example

For ["d1/","d2/","../","d3/","./"], depth changes from 0 to 1, 2, 1, 2, then stays 2. Return 2.

## Time and space

O(n) log visits and O(1) extra space, with n log entries. Comparing folder strings also depends on their lengths.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
