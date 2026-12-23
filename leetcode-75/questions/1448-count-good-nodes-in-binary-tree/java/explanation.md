# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Handle an empty tree. |
| 4 | Store pending nodes. |
| 5 | Store their path maxima in matching order. |
| 6 | Push the root. |
| 7 | Initialize its maximum. |
| 8 | Initialize the count. |
| 9 | Process pending nodes. |
| 10 | Pop a node. |
| 11 | Pop its corresponding maximum. |
| 12 | Count the node if good. |
| 13 | Update the maximum for its children. |
| 14 | Check for a left child. |
| 15 | Push the left child. |
| 16 | Push its path maximum. |
| 17 | Close the current block or class. |
| 18 | Check for a right child. |
| 19 | Push the right child. |
| 20 | Push its path maximum. |
| 21 | Close the current block or class. |
| 22 | Close the current block or class. |
| 23 | Return the count. |
| 24 | Close the current block or class. |
| 25 | Close the current block or class. |

## Follow the example

For root 3 with children 1 and 4, root and 4 are good. The answer is 2.
