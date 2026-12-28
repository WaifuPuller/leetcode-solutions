# 1301. Number of Paths with Max Score

[Open the problem on LeetCode](https://leetcode.com/problems/number-of-paths-with-max-score/)

## What the problem asks

Move from S in the bottom-right corner to E in the top-left corner, going up, left or diagonally up-left. Avoid X cells. Return the maximum sum of digits and the number of paths with that sum, modulo 1,000,000,007. Return [0,0] if no path exists.

## How to solve it

1. Create score and ways tables. A score of -1 means the cell cannot be reached from S. Set the start score to 0 and its number of ways to 1.
2. Visit cells from bottom-right toward top-left. Skip obstacles and the start cell.
3. Look at the three possible predecessor cells below, to the right and diagonally below-right. Ignore cells outside the board or with score -1.
4. Find the largest predecessor score. Replace the count when a better score is found and add counts for equal scores, taking the remainder modulo 1,000,000,007.
5. If a predecessor is reachable, add the current cell's digit to its best score. E contributes zero. Store the count of best paths.
6. Return the score and number of best paths at E. If its score is -1, return [0,0].

## Walkthrough

For ["E12","1X1","21S"], the obstacle prevents passing through the middle. The best score is 4, with two paths, so return [4,2].

## Complexity

Time O(n²) and space O(n²) for the score and count tables.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
