# Crawler Log Folder in Python3

## Understanding the task

A log records moving into a child folder, moving to the parent with ../, or staying with ./. Starting at the root, find the minimum number of parent moves needed to return to it.

## Code walkthrough

1. Start depth at zero, meaning the root folder.
2. For ../, reduce depth by one only when it is positive. The root has no parent.
3. For ./, leave depth unchanged. Any other log moves into a child, so increase depth by one.
4. The final depth is the number of parent moves needed.

## Language notes

Python 2 and Python 3 both support this loop and integer counter.

## Worked example

For ["d1/","d2/","../","d3/","./"], depth changes from 0 to 1, 2, 1, 2, then stays 2. Return 2.

## Time and space

O(n) log visits and O(1) extra space, with n log entries. Comparing folder strings also depends on their lengths.

[Accepted on LeetCode](https://leetcode.com/problems/crawler-log-folder/submissions/2227609991/).
