# 864. Shortest Path to Get All Keys

[Open on LeetCode](https://leetcode.com/problems/shortest-path-to-get-all-keys/)

## The problem

Move up, down, left or right through a grid. @ is the start, # is a wall, lowercase letters are keys and uppercase letters are locks. A lock opens only after its matching key is collected. Find the fewest moves to collect all keys, or -1 if impossible.

## Start with the basics

A search state includes your row, column and the keys you hold. Revisiting a cell with different keys can lead to new routes. A bitmask stores keys in an integer, with one bit per letter. Breadth-first search explores states in increasing number of moves.

## Algorithm

Find the start and the mask of all keys. Put the start with an empty mask into a queue. Process one queue layer per move. Skip walls, boundaries and locks without keys. Add a key's bit when entering its cell. Mark each new position-and-mask combination visited.

## Example

In ["@.a..","###.#","b.A.B"], walk right to a, continue around the wall, then travel left through A to b. The shortest route takes 8 moves.

## Cost

For r rows, c columns and k keys, there are at most r × c × 2^k states under the problem's key labeling. Time and space are O(r × c × 2^k).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-path-to-get-all-keys/submissions/2225727725/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-path-to-get-all-keys/submissions/2225726076/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-path-to-get-all-keys/submissions/2225726614/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/shortest-path-to-get-all-keys/submissions/2225727184/)
