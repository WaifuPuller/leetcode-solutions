# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Initialize the left edge, zero count and best length. |
| 4 | Move the right edge across the array. |
| 5 | Count an entering zero. |
| 6 | Shrink while too many zeroes remain. |
| 7 | Remove a leaving zero from the count. |
| 8 | Move the left edge forward. |
| 9 | Close the current block or class. |
| 10 | Keep the longest valid window length. |
| 11 | Close the current block or class. |
| 12 | Return the longest length. |
| 13 | Close the current block or class. |
| 14 | Close the current block or class. |

## Follow the example

For [1,0,1,1,0] and k = 1, the first four values contain one zero, giving length 4. Adding the last zero makes two, so move the left edge until only one remains. The best stays 4.
