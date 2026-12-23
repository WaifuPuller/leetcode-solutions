# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Handle an empty input. |
| 4 | No intervals need removal. |
| 5 | Order intervals by ending point. |
| 6 | Keep the earliest-ending interval. |
| 7 | Count rejected intervals. |
| 8 | Examine the remaining intervals. |
| 9 | The interval overlaps the last kept one. |
| 10 | Remove this interval. |
| 11 | The interval can be kept. |
| 12 | Update the last kept end. |
| 13 | Return the number removed. |

## Follow the example

For [[1,2],[2,3],[1,3]], sort by end. Keep [1,2] and [2,3]. Remove [1,3], so the answer is 1.
