# List the Products Ordered in a Period — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

List products with enough units ordered in February 2020.

## Follow the approach

Filter orders to February, sum units per product and keep totals above the threshold.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT product_name, SUM(unit) AS unit`. |
| 4 | Names the input table or derived result using `FROM Orders AS o`. |
| 5 | Stores or updates a value with `JOIN Products AS p ON o.product_id = p.product_id`. The expression on the right is evaluated before assignment. |
| 6 | Stores or updates a value with `WHERE DATE_FORMAT(order_date, '%Y-%m') = '2020-02'`. The expression on the right is evaluated before assignment. |
| 7 | Puts rows with the same key into groups using `GROUP BY o.product_id`. |
| 8 | Filters groups after aggregation using `HAVING unit >= 100;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1300-1399/1327.List%20the%20Products%20Ordered%20in%20a%20Period/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
