# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Start the left edge at zero. |
| 4 | Count zeroes in the window. |
| 5 | Start the longest length at zero. |
| 6 | Move the right edge across the array. |
| 7 | Check whether the entering value is zero. |
| 8 | Count the entering zero. |
| 9 | Shrink while the window has too many zeroes. |
| 10 | Check whether the leaving value is zero. |
| 11 | Remove that zero from the count. |
| 12 | Move the left edge forward. |
| 13 | Measure the valid window and keep the longest. |
| 14 | Return the longest length. |

## Follow the example

For [1,0,1,1,0] and k = 1, the first four values contain one zero, giving length 4. Adding the last zero makes two, so move the left edge until only one remains. The best stays 4.
