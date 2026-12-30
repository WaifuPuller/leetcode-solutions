# 2347. Best Poker Hand

[Open the problem on LeetCode](https://leetcode.com/problems/best-poker-hand/)

## What the problem asks

Classify five cards using the problem's ranking: Flush, Three of a Kind, Pair, then High Card. Return the exact matching label.

## Step-by-step solution

1. Check whether all five suits match. If so, return Flush.
2. Otherwise count each rank and find the largest count.
3. A count of at least three gives Three of a Kind. A count of at least two gives Pair.
4. If neither condition holds, return High Card.

## Worked example

For ranks [4,4,2,4,4] and suits [d,a,a,b,c], the suits differ and rank 4 appears four times. The best category listed is Three of a Kind.

## Time and space

There are five cards and 13 possible ranks, so time and extra space are O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
