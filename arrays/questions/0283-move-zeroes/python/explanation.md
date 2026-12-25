# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method that changes the input list. |
| 3 | Start the next output position at zero. |
| 4 | Visit each value in order. |
| 5 | Skip values equal to zero. |
| 6 | Copy this nonzero value to the next output position. |
| 7 | Advance the write position. |
| 8 | Visit remaining positions. |
| 9 | Fill this position with zero. |
| 10 | Advance to the next position. |

## Follow the example

For [0,1,0,3,12], copy 1, 3 and 12 into the first three positions. Fill the last two with zero. The result is [1,3,12,0,0].
