# Jump Game V in Java

## Understanding the task

From an index in an array, jump at most d positions left or right to a strictly lower value. You cannot jump over an equal or higher value. Find the longest sequence of visited indices.

## Code walkthrough

1. Let best[i] be the longest path starting at index i. Staying at i gives a length of 1.
2. Process indices from smallest value to largest. Every legal destination has a smaller value, so its best length is already known.
3. Look left and right up to d places. Stop at the array edge or at a value at least as high as the starting value.
4. For each reachable j, update best[i] with 1 + best[j]. Return the largest best value.

## Language notes

Java sorts boxed indices with a comparator so the original array remains unchanged.

## Worked example

For [6,4,5,2,1] and d=2, one path is 6 → 5 → 2 → 1, length 4. The equal-or-higher stopping rule prevents jumping across a blocking value.

## Time and space

Sorting takes O(n log n); scanning takes O(nd) in the worst case. The order and best arrays use O(n) space.

[Accepted on LeetCode](https://leetcode.com/problems/jump-game-v/submissions/2227534273/).
