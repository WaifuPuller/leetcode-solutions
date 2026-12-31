# 2682. Find the Losers of the Circular Game

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-losers-of-the-circular-game/)

## What the problem asks

Friends numbered 1 through n pass a ball clockwise. On pass t, move t × k places. Stop when a friend receives the ball a second time. Return the friends who never received it, in increasing order.

## Step-by-step solution

1. Use zero-based positions and mark position 0 as the initial holder.
2. While the current position has not been seen, mark it and move turn × k positions. The remainder operator wraps around the circle.
3. Increase the turn number after each pass. Stop at the first repeated position.
4. Scan all positions in order and return each unseen position plus one.

## Worked example

For n = 5 and k = 2, the ball visits friends 1, 3 and 2, then returns to 3. Friends 4 and 5 are the losers.

## Time and space

Time O(n), because each new position is visited once. Auxiliary space O(n) for the seen array.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
