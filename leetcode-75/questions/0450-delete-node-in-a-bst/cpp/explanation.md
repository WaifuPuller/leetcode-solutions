# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Stop at an empty subtree. |
| 5 | Search and reconnect the left subtree. |
| 6 | Search and reconnect the right subtree. |
| 7 | Handle a match. |
| 8 | Return the right child if the left is absent. |
| 9 | Return the left child if the right is absent. |
| 10 | Start finding the successor. |
| 11 | Find the smallest value in the right subtree. |
| 12 | Copy its value. |
| 13 | Delete the original successor. |
| 14 | Close the current block or class. |
| 15 | Return the updated root. |
| 16 | Close the current block or class. |
| 17 | Close the current block or class. |

## Follow the example

Deleting 5 with children 3 and 6 replaces 5 with 6, then removes the original 6.
