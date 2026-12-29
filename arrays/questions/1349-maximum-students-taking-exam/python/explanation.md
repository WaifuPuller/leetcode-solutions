# Maximum Students Taking Exam in Python

## Understanding the task

Seat as many students as possible. Broken seats cannot be used. Students cannot sit next to each other in a row or diagonally next to someone in the previous row.

## Code walkthrough

1. Represent occupied seats in a row with bits of an integer. A 1 means a student sits in that column.
2. Build a mask of available seats for each row. Enumerate every subset of that mask.
3. Reject masks with adjacent 1 bits. Shifting a mask left by one lets us detect neighboring bits with bitwise AND.
4. For each valid mask, try every previous-row mask. Reject diagonal conflicts by shifting the previous mask left and right.
5. Store the best total for each current mask. After the last row, return the largest total.

## Language notes

Python uses dictionaries to map a row mask to its best total. bin(mask).count('1') counts occupied seats.

## Worked example

For two rows of three usable seats, placing students in columns 0 and 2 of each row is legal. There are four students, and a row cannot hold more than two.

## Time and space

With r rows and c columns, at most 2^c masks per row are compared with up to 2^c previous masks. Time is O(r × 4^c) and space is O(2^c).

[Accepted on LeetCode](https://leetcode.com/problems/maximum-students-taking-exam/submissions/2227538712/).
