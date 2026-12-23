# Path Sum III

[Open on LeetCode](https://leetcode.com/problems/path-sum-iii/)

## The task

Count downward paths in a binary tree whose values sum to targetSum. A path may start and end at any node.

## Concepts from scratch

A prefix sum is the total from the root to a node. If current prefix minus an earlier prefix equals the target, the nodes between them form a valid path.

## Approach

Keep counts of prefix sums on the current root-to-node path. At each node, add the count of current minus target. Insert current, visit children, then remove it before returning.

## Worked example

For a chain 1→2→3 and target 3, prefixes are 1, 3, 6. Prefix 3 matches the initial zero and prefix 6 matches prefix 3. The paths are 1→2 and 3.

## Why it works

Each earlier prefix identifies one possible starting point. Removing a prefix on return prevents paths from crossing between branches.

## Complexity

Expected O(n) time and O(h) active prefix and recursion space, with up to O(n) map entries if zero counts are retained.

## Languages

See each language folder for code and line-by-line explanations. Submission status is tracked in [Progress](../../PROGRESS.md).
