# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Handle an empty tree. |
| 4 | Store pending nodes. |
| 5 | Store the matching path lengths. |
| 6 | Push the root. |
| 7 | Initialize both lengths to zero. |
| 8 | Initialize the longest length. |
| 9 | Process pending nodes. |
| 10 | Pop a node. |
| 11 | Pop its path lengths. |
| 12 | Update the longest length. |
| 13 | Check for a left child. |
| 14 | Push the left child. |
| 15 | Extend the right-arriving path to the left. |
| 16 | Close the current block or class. |
| 17 | Check for a right child. |
| 18 | Push the right child. |
| 19 | Extend the left-arriving path to the right. |
| 20 | Close the current block or class. |
| 21 | Close the current block or class. |
| 22 | Return the longest length. |
| 23 | Close the current block or class. |
| 24 | Close the current block or class. |

## Follow the example

For a root with a left child whose right child is a leaf, the left-right path has length 2.
