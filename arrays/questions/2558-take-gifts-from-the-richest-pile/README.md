# 2558. Take Gifts From the Richest Pile

[Open the problem on LeetCode](https://leetcode.com/problems/take-gifts-from-the-richest-pile/)

## What the problem asks

Repeat k times. Find the largest gift pile and replace its size with the integer part of its square root. Return the total gifts remaining.

## Step-by-step solution

1. Store all pile sizes in a maximum heap, a structure that quickly exposes the largest value.
2. Remove the largest pile, calculate its square root, and discard the fractional part.
3. Put the smaller pile back in the heap. Repeat k times.
4. Add all remaining pile sizes.

## Worked example

For gifts = [25,64,9,4,100] and k = 2, replace 100 with 10, then 64 with 8. The remaining total is 25 + 8 + 9 + 4 + 10 = 56.

## Time and space

Time O(n + k log n) with linear heap construction, or O(n log n + k log n) with repeated insertion. Space O(n).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
