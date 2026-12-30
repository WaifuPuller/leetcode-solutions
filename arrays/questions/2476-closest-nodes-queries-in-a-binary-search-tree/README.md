# 2476. Closest Nodes Queries in a Binary Search Tree

[Open the problem on LeetCode](https://leetcode.com/problems/closest-nodes-queries-in-a-binary-search-tree/)

## What the problem asks

For each query q, find the largest tree value at most q and the smallest tree value at least q. Use -1 when either value does not exist. TreeNode is supplied by LeetCode.

## Step-by-step solution

1. Traverse the binary search tree in order: left subtree, current node, right subtree. This produces sorted values.
2. For each query, binary search for its first possible position in the sorted list.
3. If the value matches, both answers equal the query. Otherwise the preceding value is the lower answer and the value at the position is the upper answer.
4. Check the list boundaries and use -1 for a missing neighbor.

## Worked example

With sorted values [1,2,4,6,9,13,14,15], query 5 gives [4,6], query 2 gives [2,2], and query 16 gives [15,-1].

## Time and space

For n nodes and q queries, time is O(n + q log n). The sorted values and traversal stack use O(n) space, excluding output.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
