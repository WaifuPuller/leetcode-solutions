# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Handle an empty tree. |
| 5 | Store pending nodes and path maxima. |
| 6 | Push the root with its value. |
| 7 | Initialize the count. |
| 8 | Process pending nodes. |
| 9 | Read the next entry. |
| 10 | Remove it from the stack. |
| 11 | Extract the node. |
| 12 | Extract its path maximum. |
| 13 | Count the node if good. |
| 14 | Update the maximum for its children. |
| 15 | Push the left child if present. |
| 16 | Push the right child if present. |
| 17 | Close the current block or class. |
| 18 | Return the count. |
| 19 | Close the current block or class. |
| 20 | Close the current block or class. |

## Follow the example

For root 3 with children 1 and 4, root and 4 are good. The answer is 2.
