# 1140. Stone Game II

[Open the problem on LeetCode](https://leetcode.com/problems/stone-game-ii/)

## What the problem asks

Two players take piles from the front. With current number M, a player may take 1 through 2M piles. After taking X piles, M becomes max(M,X). Both play optimally. Find the most stones the first player can collect.

## How to solve it

1. Compute suffix sums so the number of stones remaining from any index is available quickly.
2. Define solve(i,m) as the maximum stones the current player can collect from index i with limit parameter m.
3. If 2m covers all remaining piles, take them all.
4. Otherwise try every legal X. The opponent can take solve(i+X,max(m,X)) stones afterward, so the current player gets the remaining suffix total minus that amount.
5. Choose the best result and cache it for this pair (i,m). Start with solve(0,1).

## Walkthrough

For [2,7,9,4,4], the first player can take one pile of 2. The opponent takes two piles totaling 16, and the first player takes the last two totaling 8. The first player gets 10.

## Complexity

There are O(n²) states and up to O(n) choices per state. Time O(n³), space O(n²) for cached results.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
