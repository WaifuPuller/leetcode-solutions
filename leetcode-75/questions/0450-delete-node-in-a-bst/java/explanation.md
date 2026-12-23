# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Stop at an empty subtree. |
| 4 | Search and reconnect the left subtree. |
| 5 | Search and reconnect the right subtree. |
| 6 | Handle a match. |
| 7 | Return the right child if the left is absent. |
| 8 | Return the left child if the right is absent. |
| 9 | Start finding the successor. |
| 10 | Find the smallest value in the right subtree. |
| 11 | Copy its value. |
| 12 | Delete the original successor. |
| 13 | Close the current block or class. |
| 14 | Return the updated root. |
| 15 | Close the current block or class. |
| 16 | Close the current block or class. |

## Follow the example

Deleting 5 with children 3 and 6 replaces 5 with 6, then removes the original 6.
