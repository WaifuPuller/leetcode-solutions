# 1105. Filling Bookcase Shelves

[Open the problem on LeetCode](https://leetcode.com/problems/filling-bookcase-shelves/)

## What the problem asks

Place books in their given order on shelves of fixed width. Each book has a thickness and a height. A shelf’s height is the tallest book on it. Minimize the sum of shelf heights.

## How to solve it

1. Let dp[end] be the smallest total height for the first end books. Set dp[0] to zero.
2. For each end, try putting the last book on a new shelf with earlier books immediately before it.
3. Walk backward, accumulating shelf width and the maximum book height. Stop when the width exceeds the limit.
4. For each valid starting position, update dp[end] with dp[start] plus the height of this last shelf. Return dp[n].

## Walkthrough

For books [[1,3],[2,4],[3,2]] and width 4, put the first two together at height 4 and the last alone at height 2. The total is 6.

## Complexity

Time O(n²), space O(n) for the dynamic programming table.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
