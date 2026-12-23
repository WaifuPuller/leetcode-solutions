# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Handle an empty tree. |
| 4 | An empty tree has no good nodes. |
| 5 | Store the root and its path maximum. |
| 6 | Initialize the count. |
| 7 | Process pending nodes. |
| 8 | Read a node and its ancestor maximum. |
| 9 | Check whether this node is good. |
| 10 | Count it. |
| 11 | Update the maximum for its children. |
| 12 | Check for a left child. |
| 13 | Save the left child with the path maximum. |
| 14 | Check for a right child. |
| 15 | Save the right child with the path maximum. |
| 16 | Return the count. |

## Follow the example

For root 3 with children 1 and 4, root and 4 are good. The answer is 2.
