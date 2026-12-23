# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Set the inclusive range of possible numbers. |
| 4 | Continue while candidates remain. |
| 5 | Choose the middle integer. |
| 6 | Ask the provided API about the guess. |
| 7 | Check whether the guess matches. |
| 8 | Return the hidden number. |
| 9 | The guess is too high. |
| 10 | Discard the guess and larger numbers. |
| 11 | The guess is too low. |
| 12 | Discard the guess and smaller numbers. |
| 13 | Provide a fallback that valid inputs never reach. |

## Follow the example

If n = 10 and the hidden number is 6, guess 5 and learn it is too low. Guess 8 and learn it is too high. Guess 6 and return it.
