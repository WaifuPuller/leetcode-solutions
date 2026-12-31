# 2660. Determine the Winner of a Bowling Game

[Open the problem on LeetCode](https://leetcode.com/problems/determine-the-winner-of-a-bowling-game/)

## What the problem asks

Each player has a list of pins hit per turn. A turn scores twice its pins if either of the previous two turns hit 10. Return 1 or 2 for the higher score, or 0 for a tie.

## Step-by-step solution

1. Define a helper to calculate one player's score.
2. For each turn, check the previous one or two turns, only if those indices exist.
3. Double the current pins if either was 10. Add the result to the total.
4. Calculate both scores and compare them.

## Worked example

For [5,10,3,2], the last two turns receive a bonus because the second turn hit 10. The score is 5 + 10 + 6 + 4 = 25. For [6,5,7,3], the score is 21, so return 1.

## Time and space

Time O(n) for each player. Auxiliary space O(1).

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
