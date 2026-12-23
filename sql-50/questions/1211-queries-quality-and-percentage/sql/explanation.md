# Queries Quality and Percentage — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Calculate query quality and poor-query percentage.

## Follow the approach

Average rating divided by position and the indicator for a poor rating by query name.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT`. |
| 4 | Evaluates or continues `query_name,`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `ROUND(AVG(CAST(rating AS DECIMAL) / position), 2) AS quality,`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `ROUND(`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `SUM(`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Starts a conditional expression using `CASE`. |
| 9 | Tests one condition in the conditional expression using `WHEN rating < 3 THEN 1`. |
| 10 | Provides the fallback value using `ELSE 0`. |
| 11 | Closes a conditional expression using `END`. |
| 12 | Evaluates or continues `) / COUNT(*) * 100,`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Evaluates or continues `2`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Evaluates or continues `) AS poor_query_percentage`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Names the input table or derived result using `FROM Queries`. |
| 16 | Filters rows before grouping using `WHERE query_name IS NOT NULL`. |
| 17 | Puts rows with the same key into groups using `GROUP BY query_name;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1200-1299/1211.Queries%20Quality%20and%20Percentage/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
