# 1375. Number of Times Binary String Is Prefix-Aligned

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-times-binary-string-is-prefix-aligned/)

## What the problem asks

Bulbs numbered from 1 to n turn on in the order given by flips. Count days when all lit bulbs form a prefix starting at bulb 1.

## Step-by-step solution

1. After day d, exactly d distinct bulbs are on because each position is flipped once.
2. Track the largest position switched on so far.
3. If the largest position equals d, all positions 1 through d must be on. Increase the count.
4. Return the number of such days.

## Worked example

For flips [3,2,4,1,5], the largest positions are 3,3,4,4,5. Days 4 and 5 match their largest position, so the answer is 2.

## Time and space

Time is O(n) and extra space is O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
