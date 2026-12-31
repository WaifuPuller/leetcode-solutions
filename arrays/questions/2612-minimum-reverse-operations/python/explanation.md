# Minimum Reverse Operations in Python

## Understanding the task

An array of length n contains one 1 at position p and zeros elsewhere. A move reverses any length-k interval. The 1 may never land on a banned position. Find the fewest moves to reach every index, or -1 if unreachable.

## Code walkthrough

1. Use breadth-first search (BFS). Start at p with distance 0. Every move costs one, so the first time we reach an index gives its minimum distance.
2. If the 1 is at i and the reversed interval starts at l, its new index is `2*l + k - 1 - i`. Valid starts range from `max(0, i-k+1)` through `min(i, n-k)`. The resulting indices range from lo to hi in steps of two.
3. Keep a successor array for each parity using links from an unavailable index to the next available index two places ahead. Two extra positions act as end markers. Mark banned indices and p unavailable initially.
4. For each BFS position, use find(lo) to skip unavailable indices. While the result is at most hi, set its distance, enqueue it, and mark it unavailable. Find again to skip to the next candidate.
5. Path compression shortens the links, so previously visited positions do not need to be scanned repeatedly. Return the distances.

## Language notes

`deque` provides constant-time removal from the front. The nested `find` follows and shortens successor links.

## Worked example

For `n=4, p=0, banned=[1,2], k=4`, reversing the whole array moves the 1 from 0 to 3. Positions 1 and 2 are banned. The result is `[0,-1,-1,1]`.

## Time and space

Each index is enqueued at most once. The successor structure uses O(n) space, along with the BFS queue and distances. Path compression makes the skip operations efficient; a conservative time bound is O(n log n).

[Accepted on LeetCode](https://leetcode.com/problems/minimum-reverse-operations/submissions/2228590360/).
