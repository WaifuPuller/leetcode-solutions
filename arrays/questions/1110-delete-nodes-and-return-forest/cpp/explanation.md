# Delete Nodes And Return Forest in C++

## What the input means

Remove every tree node whose value is in the deletion list. Return the roots of all the remaining trees. Each node has a value and optional left and right children.

## Code walkthrough

1. Put the values to delete in a set so membership checks are fast.
2. Visit each node with a flag saying whether it could be a root. The original root is a candidate.
3. If the node is a candidate and is not deleted, add it to the forest.
4. Visit both children. They become root candidates when their parent is deleted. Replace each child link with the result of its visit.
5. Return an empty link for a deleted node and the node itself otherwise. Return the collected roots after visiting the tree.

## Language notes

TreeNode pointers refer to existing nodes. The method changes child pointers and returns nullptr when a node is removed.

## Example

For tree [1,2,3,4,5,6,7] and deletion values [3,5], node 1 remains a root. Removing 3 makes 6 and 7 roots. Removing 5 creates no new roots because it has no children.

## Time and space

Time O(n + d) on average, space O(n + d) including the recursion stack and forest, where d is the number of deletion values.

[Accepted on LeetCode](https://leetcode.com/problems/delete-nodes-and-return-forest/submissions/2226873556/).
