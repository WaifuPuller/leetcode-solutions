# Product Price at a Given Date — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find each product's price on a given date.

## Follow the approach

Choose the latest change on or before the date, defaulting to the initial price.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Names a temporary result for this statement using `WITH`. |
| 4 | Evaluates or continues `P AS (`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Chooses the columns or expressions to return using `SELECT p1.product_id, new_price, change_date`. |
| 6 | Names the input table or derived result using `FROM (`. |
| 7 | Chooses the columns or expressions to return using `SELECT DISTINCT product_id`. |
| 8 | Names the input table or derived result using `FROM Products`. |
| 9 | Evaluates or continues `) AS p1`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Stores or updates a value with `LEFT JOIN Products AS p2 ON p1.product_id = p2.product_id AND p2.change_date <= '2019-08-16'`. The expression on the right is evaluated before assignment. |
| 11 | Evaluates or continues `),`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Evaluates or continues `T AS (`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Chooses the columns or expressions to return using `SELECT`. |
| 14 | Evaluates or continues `*,`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Evaluates or continues `RANK() OVER (`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Defines the groups for a window calculation using `PARTITION BY product_id`. |
| 17 | Sorts the result rows using `ORDER BY change_date DESC`. |
| 18 | Evaluates or continues `) AS rk`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Names the input table or derived result using `FROM P`. |
| 20 | Evaluates or continues `)`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Chooses the columns or expressions to return using `SELECT product_id, IFNULL(new_price, 10) AS price`. |
| 22 | Names the input table or derived result using `FROM T`. |
| 23 | Stores or updates a value with `WHERE rk = 1`. The expression on the right is evaluated before assignment. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1100-1199/1164.Product%20Price%20at%20a%20Given%20Date/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
