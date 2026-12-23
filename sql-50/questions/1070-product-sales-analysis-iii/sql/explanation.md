# Product Sales Analysis III — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find sales from each product's first year.

## Follow the approach

Find the earliest year per product and join it back to the sales rows.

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
| 7 | Evaluates or continues `RANK() OVER (`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Defines the groups for a window calculation using `PARTITION BY product_id`. |
| 9 | Sorts the result rows using `ORDER BY year`. |
| 10 | Evaluates or continues `) AS rk`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Names the input table or derived result using `FROM Sales`. |
| 12 | Evaluates or continues `)`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Chooses the columns or expressions to return using `SELECT product_id, year AS first_year, quantity, price`. |
| 14 | Names the input table or derived result using `FROM T`. |
| 15 | Stores or updates a value with `WHERE rk = 1`. The expression on the right is evaluated before assignment. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1000-1099/1070.Product%20Sales%20Analysis%20III/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
