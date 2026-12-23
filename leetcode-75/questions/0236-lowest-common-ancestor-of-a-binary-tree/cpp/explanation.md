# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Create a parent map. |
| 5 | Create a traversal stack. |
| 6 | Mark the root's missing parent. |
| 7 | Push the root. |
| 8 | Continue until both targets are found. |
| 9 | Read a node. |
| 10 | Remove it from the stack. |
| 11 | Check its left child. |
| 12 | Record the child's parent. |
| 13 | Schedule the child. |
| 14 | Close the current block or class. |
| 15 | Check its right child. |
| 16 | Record the child's parent. |
| 17 | Schedule the child. |
| 18 | Close the current block or class. |
| 19 | Close the current block or class. |
| 20 | Create a set of p's ancestors. |
| 21 | Climb from p to the root. |
| 22 | Record the current ancestor. |
| 23 | Move to its parent. |
| 24 | Close the current block or class. |
| 25 | Climb from q until a shared ancestor is found. |
| 26 | Return the first shared ancestor. |
| 27 | Close the current block or class. |
| 28 | Close the current block or class. |

## Follow the example

In a tree rooted at 3, with 5 in the left subtree and 1 in the right, the lowest common ancestor of 5 and 1 is 3.
