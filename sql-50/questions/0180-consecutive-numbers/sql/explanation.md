# Consecutive Numbers — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find numbers occurring at least three times consecutively.

## Follow the approach

Compare each row with the two preceding rows in ID order.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Names a temporary result for this statement using `WITH`. |
| 4 | Evaluates or continues `T AS (`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Chooses the columns or expressions to return using `SELECT`. |
| 6 | Evaluates or continues `*,`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Stores or updates a value with `IF(num = (LAG(num) OVER ()), 0, 1) AS st`. The expression on the right is evaluated before assignment. |
| 8 | Names the input table or derived result using `FROM Logs`. |
| 9 | Evaluates or continues `),`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `S AS (`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Chooses the columns or expressions to return using `SELECT *, SUM(st) OVER (ORDER BY id) AS p`. |
| 12 | Names the input table or derived result using `FROM T`. |
| 13 | Evaluates or continues `)`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Chooses the columns or expressions to return using `SELECT DISTINCT num AS ConsecutiveNums`. |
| 15 | Names the input table or derived result using `FROM S`. |
| 16 | Puts rows with the same key into groups using `GROUP BY p`. |
| 17 | Filters groups after aggregation using `HAVING COUNT(1) >= 3;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0180.Consecutive%20Numbers/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
