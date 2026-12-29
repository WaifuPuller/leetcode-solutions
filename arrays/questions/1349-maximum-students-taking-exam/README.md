# 1349. Maximum Students Taking Exam

[Open the problem on LeetCode](https://leetcode.com/problems/maximum-students-taking-exam/)

## What the problem asks

Seat as many students as possible. Broken seats cannot be used. Students cannot sit next to each other in a row or diagonally next to someone in the previous row.

## Step-by-step solution

1. Represent occupied seats in a row with bits of an integer. A 1 means a student sits in that column.
2. Build a mask of available seats for each row. Enumerate every subset of that mask.
3. Reject masks with adjacent 1 bits. Shifting a mask left by one lets us detect neighboring bits with bitwise AND.
4. For each valid mask, try every previous-row mask. Reject diagonal conflicts by shifting the previous mask left and right.
5. Store the best total for each current mask. After the last row, return the largest total.

## Worked example

For two rows of three usable seats, placing students in columns 0 and 2 of each row is legal. There are four students, and a row cannot hold more than two.

## Time and space

With r rows and c columns, at most 2^c masks per row are compared with up to 2^c previous masks. Time is O(r × 4^c) and space is O(2^c).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
