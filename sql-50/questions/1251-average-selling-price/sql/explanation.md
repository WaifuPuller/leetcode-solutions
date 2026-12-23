# Average Selling Price — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find average selling price per product.

## Follow the approach

Match sales to the applicable price date range and divide total revenue by units sold.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT`. |
| 4 | Evaluates or continues `p.product_id,`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `IFNULL(ROUND(SUM(price * units) / SUM(units), 2), 0) AS average_price`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Names the input table or derived result using `FROM Prices AS p`. |
| 7 | Keeps left-side rows even when there is no matching right-side row using `LEFT JOIN UnitsSold AS u`. |
| 8 | Stores or updates a value with `ON p.product_id = u.product_id AND purchase_date BETWEEN start_date AND end_date`. The expression on the right is evaluated before assignment. |
| 9 | Puts rows with the same key into groups using `GROUP BY 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1200-1299/1251.Average%20Selling%20Price/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
