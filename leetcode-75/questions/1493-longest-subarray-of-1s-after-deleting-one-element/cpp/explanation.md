# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Initialize the left edge, zero count and best length. |
| 5 | Move the right edge forward. |
| 6 | Count an entering zero. |
| 7 | Shrink until at most one zero remains. |
| 8 | Remove a leaving zero from the count. |
| 9 | Move the left edge forward. |
| 10 | Close the current block or class. |
| 11 | Subtract one from the window length for the required deletion. |
| 12 | Close the current block or class. |
| 13 | Return the best length. |
| 14 | Close the current block or class. |
| 15 | Close the current block or class. |

## Follow the example

For [1,1,0,1], the whole window contains one zero. Its length is 4. Delete that zero and keep 3 ones.
