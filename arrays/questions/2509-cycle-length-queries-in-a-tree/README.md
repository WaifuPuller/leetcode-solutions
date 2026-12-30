# 2509. Cycle Length Queries in a Tree

[Open the problem on LeetCode](https://leetcode.com/problems/cycle-length-queries-in-a-tree/)

## What the problem asks

A complete binary tree labels each child's parent as half its label rounded down. For each query, add an edge between two nodes and find the number of edges in the resulting cycle.

## Step-by-step solution

1. The cycle contains the new edge and the original path between the nodes.
2. Start the length at one for the new edge.
3. While the labels differ, move the larger label to its parent by shifting right one bit. Add one to the length for that tree edge.
4. When the labels meet, the path is complete. Save the length for this query.

## Worked example

For nodes 3 and 4, move 4 to 2, then 3 to 1, then 2 to 1. Three tree edges plus the new edge give a cycle of length 4.

## Time and space

Each query takes O(n) time in a tree of height n, and O(1) extra space excluding the output.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
