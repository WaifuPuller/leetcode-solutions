# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Initialize the left edge, zero count and best length. |
| 5 | Move the right edge across the array. |
| 6 | Count an entering zero. |
| 7 | Shrink while too many zeroes remain. |
| 8 | Remove a leaving zero from the count. |
| 9 | Move the left edge forward. |
| 10 | Close the current block or class. |
| 11 | Keep the longest valid window length. |
| 12 | Close the current block or class. |
| 13 | Return the longest length. |
| 14 | Close the current block or class. |
| 15 | Close the current block or class. |

## Follow the example

For [1,0,1,1,0] and k = 1, the first four values contain one zero, giving length 4. Adding the last zero makes two, so move the left edge until only one remains. The best stays 4.
