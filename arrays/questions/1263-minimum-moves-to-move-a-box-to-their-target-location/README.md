# 1263. Minimum Moves to Move a Box to Their Target Location

[Open the problem on LeetCode](https://leetcode.com/problems/minimum-moves-to-move-a-box-to-their-target-location/)

## What the problem asks

A warehouse grid contains a player S, a box B, a target T and walls #. The player can walk on open cells and push the box by standing behind it. Return the minimum number of pushes to get the box to T, or -1 if impossible. Walking is free.

## How to solve it

1. Convert each position to a number row × columns + column. Locate the box, player and target.
2. Use breadth-first search over states consisting of box position and player position. Each edge represents one push, so the first target state has the fewest pushes.
3. For a state, flood-fill all cells the player can walk to without crossing a wall or the box. Store these reachable positions in a set or boolean array.
4. For each direction, check that the destination of the box and the square behind it are open. The square behind must be reachable by the player.
5. After a push, the box moves to its destination and the player stands in the box's old square. Add this state if unseen, with one more push.
6. If the queue becomes empty without reaching the target, return -1.

## Walkthrough

Imagine a straight corridor with S, B, then T in consecutive cells. The player can stand behind B and push it once onto T. The answer is 1. A wall behind the box would prevent that push.

## Complexity

For V grid cells there are at most V² box/player states. Each state can flood-fill up to V cells, giving a loose O(V³) time bound and O(V²) space. After the first state, the player is adjacent to the box, so at most 4V + 1 states are actually reachable and the tighter time bound is O(V²).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
