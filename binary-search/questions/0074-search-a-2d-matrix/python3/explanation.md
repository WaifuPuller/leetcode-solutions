# Search a 2D Matrix — python3

The matrix is sorted as though its rows were joined. Binary search can therefore discard half of the remaining cells after each comparison.

## Read the code

| Line | What it does |
|---:|---|
| 1 | A comment records the code attribution. |
| 2 | Defines the solution class LeetCode calls. |
| 3 | Defines the method. It receives the matrix and target and returns whether the target exists. |
| 4 | Reads the number of rows and columns. Every row has the same length. |
| 5 | Reads the number of rows and columns. Every row has the same length. |
| 6 | Continues while the inclusive search interval contains at least one index. |
| 7 | Finds the middle index of the remaining interval. |
| 8 | Converts the flat index to a row and column. Integer division finds the row and the remainder finds the column. |
| 9 | Converts the flat index to a row and column. Integer division finds the row and the remainder finds the column. |
| 10 | Reports that the target was found. |
| 11 | Checks whether the target must be to the right of the middle cell. |
| 12 | Discards the middle cell and everything to its left. |
| 13 | Handles the case where the middle value is larger than the target. |
| 14 | Discards the middle cell and everything to its right. |
| 15 | Reports that no matching cell remains. |

## Trace an example

For [[1, 3, 5], [7, 9, 11]] and target 9, the flat indices run from 0 to 5. The middle index 2 points to row 0, column 2, which contains 5. Search indices 3 through 5 next. Index 4 points to row 1, column 1, which contains 9, so return true.

Time is O(log(rows × columns)). Extra space is O(1).

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0074.Search%20a%202D%20Matrix/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/).

## Worked explanation

1. Treat the matrix as one sorted list with rows placed end to end.
2. Search indices from 0 through rows times columns minus 1. Convert a middle index to row by division and column by remainder.
3. Compare the cell with the target and discard the half that cannot contain it.

**Example.** In a matrix with 3 columns, flat index 4 means row 1, column 1 using zero-based indices.
