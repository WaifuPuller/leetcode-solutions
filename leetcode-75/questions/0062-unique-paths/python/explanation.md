# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Initialize the top row to one path per cell. |
| 4 | Process each remaining row. |
| 5 | The leftmost cell always has one path. |
| 6 | Add paths from above and left. |
| 7 | Return the bottom-right count. |

## Follow the example

For a 3 by 3 grid, the first row is [1,1,1]. The next becomes [1,2,3], and the last becomes [1,3,6]. There are 6 paths.
