# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Create a map of row sequences to counts. |
| 4 | Visit each row. |
| 5 | Convert the row to a tuple so it can be a map key. |
| 6 | Count this row's occurrences. |
| 7 | Initialize the number of matching pairs. |
| 8 | Read each column as a tuple using zip. |
| 9 | Add the number of rows matching this column. |
| 10 | Return the total number of pairs. |

## Follow the example

For grid [[1,2],[2,1]], columns [1,2] and [2,1] each match one row. The answer is 2.
