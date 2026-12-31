# Make Costs of Paths Equal in a Binary Tree in Python

## Understanding the task

A perfect binary tree has a cost at each node. You may increment any node by one. Find the minimum number of increments needed to make every root-to-leaf path have the same total cost.

## Code walkthrough

1. Work from the last internal node toward the root. Children have already been balanced when their parent is processed.
2. Treat each child's stored cost as the total from that child down to any leaf in its subtree.
3. Add the absolute difference between the two child costs to the answer. Raising the cheaper child by that difference balances the paths below the parent.
4. Add the larger child cost to the parent's cost so the next level can use the balanced path total. The code modifies the cost array.

## Language notes

The reverse range visits internal nodes from the bottom up. The children of zero-based index i are 2*i+1 and 2*i+2.

## Worked example

For n = 7 and cost = [1,5,2,2,3,3,1], the two bottom pairs need 1 and 2 increments. Their balanced subtree totals are 8 and 5, so the root needs another 3 increments. The answer is 6.

## Time and space

Time O(n) as each internal node is processed once. Auxiliary space O(1), using the input array for subtree totals.

[Accepted on LeetCode](https://leetcode.com/problems/make-costs-of-paths-equal-in-a-binary-tree/submissions/2228623738/).
