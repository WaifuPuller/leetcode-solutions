# Restaurant Growth — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find rolling seven-day restaurant totals and averages.

## Follow the approach

Aggregate sales per date, then use a seven-row window after ensuring dates are consecutive.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT`. |
| 4 | Evaluates or continues `a.visited_on,`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `SUM(b.amount) AS amount,`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `ROUND(SUM(b.amount) / 7, 2) AS average_amount`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Names the input table or derived result using `FROM (SELECT DISTINCT visited_on FROM customer) AS a`. |
| 8 | Combines rows from two inputs using `JOIN customer AS b ON DATEDIFF(a.visited_on, b.visited_on) BETWEEN 0 AND 6`. |
| 9 | Filters rows before grouping using `WHERE a.visited_on >= (SELECT MIN(visited_on) FROM customer) + 6`. |
| 10 | Puts rows with the same key into groups using `GROUP BY 1`. |
| 11 | Sorts the result rows using `ORDER BY 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1300-1399/1321.Restaurant%20Growth/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
