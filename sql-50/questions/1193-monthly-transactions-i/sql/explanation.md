# Monthly Transactions I — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Summarize approved and total transactions by month and country.

## Follow the approach

Group by formatted month and country and use conditional counts and sums.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT`. |
| 4 | Evaluates or continues `DATE_FORMAT(trans_date, '%Y-%m') AS month,`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `country,`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `COUNT(1) AS trans_count,`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Stores or updates a value with `SUM(state = 'approved') AS approved_count,`. The expression on the right is evaluated before assignment. |
| 8 | Evaluates or continues `SUM(amount) AS trans_total_amount,`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Stores or updates a value with `SUM(IF(state = 'approved', amount, 0)) AS approved_total_amount`. The expression on the right is evaluated before assignment. |
| 10 | Names the input table or derived result using `FROM Transactions`. |
| 11 | Puts rows with the same key into groups using `GROUP BY 1, 2;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1100-1199/1193.Monthly%20Transactions%20I/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
