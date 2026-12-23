# Keys and Rooms

[Open on LeetCode](https://leetcode.com/problems/keys-and-rooms/)

## The task

Rooms contain keys to other rooms. Start in room 0 and determine whether every room can be visited.

## Concepts from scratch

A graph represents rooms as nodes and keys as directed edges. A visited set prevents repeated work.

## Approach

Put room 0 on a stack and mark it visited. Pop rooms and add each unseen room unlocked by a key. Compare the visited count with the number of rooms.

## Worked example

For [[1],[2],[]], room 0 unlocks 1, and 1 unlocks 2. All three rooms are visited.

## Why it works

Every reachable room is eventually processed, and only rooms reached by a key are added.

## Complexity

O(V + E) time and O(V) extra space for V rooms and E keys.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
