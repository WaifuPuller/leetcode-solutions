# 1386. Cinema Seat Allocation

[Open the problem on LeetCode](https://leetcode.com/problems/cinema-seat-allocation/)

## What the problem asks

Each row has seats 1 to 10. Place as many four-person groups as possible in the allowed blocks 2–5, 4–7 or 6–9 without using reserved seats.

## Step-by-step solution

1. Represent the reserved seats in each row with a bit mask. Seat s corresponds to bit s − 1.
2. Start with two groups per row, the maximum for an empty row.
3. The masks for blocks 2–5, 4–7 and 6–9 are 30, 120 and 480. A block is free when its bitwise AND with the row mask is zero.
4. If both outer blocks are free, keep two groups. Otherwise keep one if any block is free, or zero if none is free.
5. Subtract the lost groups for each row with reservations. Empty rows need no processing.

## Worked example

For n = 2 and reservations `[[1,8],[2,6]]`, row 1 can seat one group in 2–5. Row 2 can also seat one in 2–5. The answer is 2.

## Time and space

O(r) expected time and O(r) space for r reserved seats. Only rows with reservations are stored.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
