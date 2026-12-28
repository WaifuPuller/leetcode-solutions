# Filling Bookcase Shelves in C++

## What the input means

Place books in their given order on shelves of fixed width. Each book has a thickness and a height. A shelf’s height is the tallest book on it. Minimize the sum of shelf heights.

## Code walkthrough

1. Let dp[end] be the smallest total height for the first end books. Set dp[0] to zero.
2. For each end, try putting the last book on a new shelf with earlier books immediately before it.
3. Walk backward, accumulating shelf width and the maximum book height. Stop when the width exceeds the limit.
4. For each valid starting position, update dp[end] with dp[start] plus the height of this last shelf. Return dp[n].

## Language notes

The vector stores prefix answers. INT_MAX is replaced by a valid height because every book fits.

## Example

For books [[1,3],[2,4],[3,2]] and width 4, put the first two together at height 4 and the last alone at height 2. The total is 6.

## Time and space

Time O(n²), space O(n) for the dynamic programming table.

[Accepted on LeetCode](https://leetcode.com/problems/filling-bookcase-shelves/submissions/2226869005/).
