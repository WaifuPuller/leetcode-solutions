# Exchange Seats — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Swap the positions of neighboring students.

## Follow the approach

Map odd IDs to the following ID and even IDs to the preceding ID, preserving a final odd ID.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT`. |
| 4 | Starts a conditional expression using `CASE`. |
| 5 | Stores or updates a value with `WHEN id & 1 = 0 THEN id - 1`. The expression on the right is evaluated before assignment. |
| 6 | Tests one condition in the conditional expression using `WHEN ROW_NUMBER() OVER (ORDER BY id) != COUNT(id) OVER () THEN id + 1`. |
| 7 | Provides the fallback value using `ELSE id`. |
| 8 | Closes a conditional expression using `END AS id,`. |
| 9 | Evaluates or continues `student`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Names the input table or derived result using `FROM Seat`. |
| 11 | Sorts the result rows using `ORDER BY 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0626.Exchange%20Seats/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
