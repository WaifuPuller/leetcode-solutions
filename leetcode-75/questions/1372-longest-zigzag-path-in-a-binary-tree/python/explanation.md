# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Handle an empty tree. |
| 4 | An empty tree has no edges. |
| 5 | Store each node and the lengths arriving from both directions. |
| 6 | Initialize the longest path. |
| 7 | Process pending nodes. |
| 8 | Read the node and its two path lengths. |
| 9 | Update the longest length. |
| 10 | Check for a left child. |
| 11 | Extend the path that last moved right. |
| 12 | Check for a right child. |
| 13 | Extend the path that last moved left. |
| 14 | Return the longest length. |

## Follow the example

For a root with a left child whose right child is a leaf, the left-right path has length 2.
