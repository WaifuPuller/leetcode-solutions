# Python walkthrough

## Inputs and output

Given preorder and postorder lists of a binary tree with distinct values, construct any binary tree that produces both traversals. A node can have a left and a right child. LeetCode supplies the TreeNode class.

## Read the code in order

1. Map every postorder value to its index.
2. For an empty interval return no node. Otherwise create the root from the first preorder value.
3. If the interval has one value, return the leaf.
4. Find the next preorder value in postorder and calculate the left subtree size.
5. Recursively build the left and right subtrees using their corresponding intervals. Attach them and return the root.

## Trace an example

For preorder [1,2,4,5,3] and postorder [4,5,2,3,1], root 1 is first. The next preorder value is 2, which ends at postorder index 2. The left subtree has three nodes [2,4,5]. The remaining value 3 becomes the right child.

## Language details

The nested build function uses the preorder list and position dictionary from the outer function. None represents a missing child.

## Cost

Building the index and visiting each node take expected O(n) time. The map and recursion use O(n) space in the worst case, excluding the returned tree.
