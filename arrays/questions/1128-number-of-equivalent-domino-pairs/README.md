# 1128. Number of Equivalent Domino Pairs

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-equivalent-domino-pairs/)

## What the problem asks

Two dominoes are equivalent if their two numbers match in either order. Count pairs of positions containing equivalent dominoes.

## How to solve it

1. Give each domino a standard form by placing its smaller number first. Thus [1,2] and [2,1] share a key.
2. Keep a count of each key seen so far.
3. When a new domino arrives, it forms one pair with every earlier domino of the same key. Add the previous count to the answer.
4. Increase the key’s count and continue. This counts each pair once.

## Walkthrough

For [[1,2],[2,1],[1,2]], the first adds 0 pairs, the second adds 1, and the third adds 2. The answer is 3.

## Complexity

Time O(n), space O(1) for the bounded domino values, assuming average constant-time map access.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
