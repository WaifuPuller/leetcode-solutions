# 2458. Height of Binary Tree After Subtree Removal Queries

[Open the problem on LeetCode](https://leetcode.com/problems/height-of-binary-tree-after-subtree-removal-queries/)

## What the problem asks

For each independent query, remove the subtree rooted at the given node value and find the remaining tree’s height in edges. Node values are unique and the root is never removed.

## Step-by-step solution

1. Traverse the tree in preorder, recording each node’s depth. Each subtree occupies one contiguous interval in this list.
2. Record the start of each subtree when entering it and its exclusive end when leaving it. An explicit stack avoids recursion limits on deep trees.
3. Build prefix and suffix maximum-depth arrays.
4. For each query, the subtree interval is removed. Take the maximum depth before its start and after its end. Depth is measured in edges from the root.

## Worked example

For root [1,3,4,2,null,6,5,null,null,null,null,null,7] and query 4, removing the right subtree leaves the path 1→3→2. Its height is 2.

## Time and space

O(n + m + U) time and O(n + U) extra space for n nodes and m queries. Python uses maps and does not need the fixed U-sized arrays. Java and C++ use U=100001 slots for node values, as permitted by the constraints.

## Solutions

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
