# Number of Equivalent Domino Pairs in C++

## What the input means

Two dominoes are equivalent if their two numbers match in either order. Count pairs of positions containing equivalent dominoes.

## Code walkthrough

1. Give each domino a standard form by placing its smaller number first. Thus [1,2] and [2,1] share a key.
2. Keep a count of each key seen so far.
3. When a new domino arrives, it forms one pair with every earlier domino of the same key. Add the previous count to the answer.
4. Increase the key’s count and continue. This counts each pair once.

## Language notes

The map operator [] starts a missing count at zero. Increment after adding the old count.

## Example

For [[1,2],[2,1],[1,2]], the first adds 0 pairs, the second adds 1, and the third adds 2. The answer is 3.

## Time and space

Time O(n), space O(1) for the bounded domino values, assuming average constant-time map access.

[Accepted on LeetCode](https://leetcode.com/problems/number-of-equivalent-domino-pairs/submissions/2226880875/).
