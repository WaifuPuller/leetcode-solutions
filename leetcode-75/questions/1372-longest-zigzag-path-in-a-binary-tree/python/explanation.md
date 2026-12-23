# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Use a one-item list to share the best length with the helper. |
| 4 | Define a helper returning left-starting and right-starting lengths. |
| 5 | Handle a missing child. |
| 6 | Use minus one so a leaf has zero edges. |
| 7 | Take a left edge then a right-starting path. |
| 8 | Take a right edge then a left-starting path. |
| 9 | Update the best length. |
| 10 | Return both lengths. |
| 11 | Traverse the tree. |
| 12 | Return the largest length. |

## Follow the example

For a root with a left child whose right child is a leaf, the left-right path has length 2.
