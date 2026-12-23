# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Stop at an empty subtree. |
| 4 | Return the empty subtree. |
| 5 | Search left for a smaller key. |
| 6 | Reconnect the updated left subtree. |
| 7 | Search right for a larger key. |
| 8 | Reconnect the updated right subtree. |
| 9 | Handle a matching node. |
| 10 | Check for a missing left child. |
| 11 | Replace the node with its right child. |
| 12 | Check for a missing right child. |
| 13 | Replace the node with its left child. |
| 14 | Start at the right subtree. |
| 15 | Find its smallest node. |
| 16 | Move left. |
| 17 | Copy the successor's value. |
| 18 | Delete the original successor. |
| 19 | Return the updated root. |

## Follow the example

Deleting 5 with children 3 and 6 replaces 5 with 6, then removes the original 6.
