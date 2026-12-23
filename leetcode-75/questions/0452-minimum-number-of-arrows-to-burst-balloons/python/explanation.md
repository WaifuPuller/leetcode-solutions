# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Handle an empty input. |
| 4 | No arrows are needed. |
| 5 | Order balloons by right endpoint. |
| 6 | Fire at the first balloon's end. |
| 7 | Store the arrow position. |
| 8 | Examine each remaining balloon. |
| 9 | The current arrow cannot hit it. |
| 10 | Fire a new arrow. |
| 11 | Aim at this balloon's right endpoint. |
| 12 | Return the number of arrows. |

## Follow the example

For [[1,6],[2,8],[7,12],[10,16]], fire at 6 to hit the first two. The next start is 7, so fire at 12 to hit the last two. The answer is 2.
