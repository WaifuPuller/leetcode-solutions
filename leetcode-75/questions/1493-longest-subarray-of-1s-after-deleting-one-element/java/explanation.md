# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Initialize the left edge, zero count and best length. |
| 4 | Move the right edge forward. |
| 5 | Count an entering zero. |
| 6 | Shrink until at most one zero remains. |
| 7 | Remove a leaving zero from the count. |
| 8 | Move the left edge forward. |
| 9 | Close the current block or class. |
| 10 | Subtract one from the window length for the required deletion. |
| 11 | Close the current block or class. |
| 12 | Return the best length. |
| 13 | Close the current block or class. |
| 14 | Close the current block or class. |

## Follow the example

For [1,1,0,1], the whole window contains one zero. Its length is 4. Delete that zero and keep 3 ones.
