# 2011. Final Value of Variable After Performing Operations

[Open the problem on LeetCode](https://leetcode.com/problems/final-value-of-variable-after-performing-operations/)

## What the problem asks

Start X at zero. Each operation increases or decreases X by one. Return X after processing every operation.

## Step-by-step solution

1. Set x to 0.
2. Visit each operation string.
3. Its middle character is + for an increment and - for a decrement. Increase or decrease x accordingly.
4. Return x after the loop.

## Worked example

For ["--X","X++","X++"], x changes from 0 to -1, then 0, then 1. Return 1.

## Time and space

Each of n operations is examined once, so time is O(n). The counter uses O(1) extra space.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
