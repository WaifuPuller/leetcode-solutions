# Group Sold Products By The Date — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

List unique products sold per day.

## Follow the approach

Group by date, count distinct products and concatenate them in sorted order.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Chooses the columns or expressions to return using `SELECT`. |
| 3 | Evaluates or continues `sell_date,`. Read it together with the surrounding lines to see how the result is used. |
| 4 | Evaluates or continues `COUNT(DISTINCT product) AS num_sold,`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `GROUP_CONCAT(DISTINCT product) AS products`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Names the input table or derived result using `FROM Activities`. |
| 7 | Puts rows with the same key into groups using `GROUP BY sell_date`. |
| 8 | Sorts the result rows using `ORDER BY sell_date;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1400-1499/1484.Group%20Sold%20Products%20By%20The%20Date/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
