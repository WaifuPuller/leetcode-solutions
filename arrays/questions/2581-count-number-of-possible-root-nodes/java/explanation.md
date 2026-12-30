# Count Number of Possible Root Nodes in Java

## Understanding the task

A tree has directed parent-child guesses. For each possible root, count correct guesses. Return the number of roots with at least k correct guesses.

## Code walkthrough

1. Store the directed guesses in a set for fast lookup. Build an undirected adjacency list for the tree.
2. Root the tree at 0 and count guesses matching its parent-to-child edges.
3. Move the root from u to its child v. Only the direction of edge u-v changes. Subtract the guess (u,v) if present and add (v,u) if present.
4. Traverse all nodes using these updated scores. Count those whose score is at least k.

## Language notes

Java encodes a directed pair as u*n+v in a long to avoid collisions and overflow.

## Worked example

For edges [[0,1],[1,2]] and guesses [[0,1],[2,1]], root 0 has one correct guess. Moving to root 1 loses (0,1); moving from 1 to 2 gains (2,1). With k = 1, roots 0 and 2 qualify.

## Time and space

Time O(n + g) on average and space O(n + g), for n nodes and g guesses.

[Accepted on LeetCode](https://leetcode.com/problems/count-number-of-possible-root-nodes/submissions/2228432741/).
