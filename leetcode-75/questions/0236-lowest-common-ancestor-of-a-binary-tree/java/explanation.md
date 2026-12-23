# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Create a parent map. |
| 4 | Create a traversal stack. |
| 5 | Mark the root's missing parent. |
| 6 | Push the root. |
| 7 | Continue until both targets are found. |
| 8 | Remove a node. |
| 9 | Check its left child. |
| 10 | Record the child's parent. |
| 11 | Schedule the child. |
| 12 | Close the current block or class. |
| 13 | Check its right child. |
| 14 | Record the child's parent. |
| 15 | Schedule the child. |
| 16 | Close the current block or class. |
| 17 | Close the current block or class. |
| 18 | Create a set of p's ancestors. |
| 19 | Climb from p to the root. |
| 20 | Record the current ancestor. |
| 21 | Move to its parent. |
| 22 | Close the current block or class. |
| 23 | Climb from q until a shared ancestor is found. |
| 24 | Return the first shared ancestor. |
| 25 | Close the current block or class. |
| 26 | Close the current block or class. |

## Follow the example

In a tree rooted at 3, with 5 in the left subtree and 1 in the right, the lowest common ancestor of 5 and 1 is 3.
