# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Map the root to its absent parent. |
| 4 | Start a traversal at the root. |
| 5 | Continue until both targets have parents recorded. |
| 6 | Remove a node. |
| 7 | Check its left child. |
| 8 | Record the child's parent. |
| 9 | Schedule the child. |
| 10 | Check its right child. |
| 11 | Record the child's parent. |
| 12 | Schedule the child. |
| 13 | Create a set of p's ancestors. |
| 14 | Climb from p to the root. |
| 15 | Record the current ancestor. |
| 16 | Move to its parent. |
| 17 | Climb from q until reaching a shared ancestor. |
| 18 | Move to the parent. |
| 19 | Return the first shared ancestor. |

## Follow the example

In a tree rooted at 3, with 5 in the left subtree and 1 in the right, the lowest common ancestor of 5 and 1 is 3.
