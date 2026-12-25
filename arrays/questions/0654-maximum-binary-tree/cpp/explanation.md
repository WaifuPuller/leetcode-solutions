# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Return an empty tree for an empty interval.
2. Find the maximum and its index.
3. Build the left subtree from earlier values and the right subtree from later values.
4. Return the new root.

In Python, pop smaller nodes to become the new node's left child. The remaining stack top receives the new node as its right child.

## Example

For [3,2,1,6,0,5], the root is 6. Its left subtree is rooted at 3 and right subtree at 5.

## Cost

Python takes O(n) time and O(n) stack space. The recursive versions take O(n²) time in the worst case.

Python builds the tree with a decreasing stack in O(n) time. Java and C++ use recursive maximum searches.
