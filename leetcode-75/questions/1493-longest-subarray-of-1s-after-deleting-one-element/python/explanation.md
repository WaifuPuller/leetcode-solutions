# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Start the left edge at zero. |
| 4 | Count zeroes in the window. |
| 5 | Start the best answer at zero. |
| 6 | Move the right edge forward. |
| 7 | Check for an entering zero. |
| 8 | Count the zero. |
| 9 | Shrink until at most one zero remains. |
| 10 | Check for a leaving zero. |
| 11 | Remove it from the count. |
| 12 | Move the left edge forward. |
| 13 | Window length minus one is right minus left. |
| 14 | Return the best length after deletion. |

## Follow the example

For [1,1,0,1], the whole window contains one zero. Its length is 4. Delete that zero and keep 3 ones.
