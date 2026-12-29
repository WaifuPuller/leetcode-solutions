# 1345. Jump Game IV

[Open the problem on LeetCode](https://leetcode.com/problems/jump-game-iv/)

## What the problem asks

Start at index 0 and reach the last index in as few jumps as possible. A jump can move one position left or right, or to any index with the same value.

## Step-by-step solution

1. Group indices by their values so all equal-value destinations can be found quickly.
2. Use breadth-first search. The queue initially holds index 0, and each layer represents one more jump.
3. For each index, visit its neighbors and indices with the same value. Mark an index seen when adding it to avoid repeated work.
4. Remove a value's group after expanding it once. The first time the last index is reached gives the minimum number of jumps.

## Worked example

For [100,1,100,100,1,1,100], jump from index 0 to index 3, then to index 4 and index 6 is not a direct equal-value jump. A shortest route is 0 → 2 → 6, so the answer is 2.

## Time and space

Each index is queued once and each value group is expanded once. Expected time and extra space are O(n).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
