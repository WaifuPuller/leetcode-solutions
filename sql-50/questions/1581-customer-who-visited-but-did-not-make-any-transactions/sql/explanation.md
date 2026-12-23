# Customer Who Visited but Did Not Make Any Transactions — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Count visits with no transactions for each customer.

## Follow the approach

Left-join visits to transactions, keep unmatched visits and group by customer.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT customer_id, COUNT(1) AS count_no_trans`. |
| 4 | Names the input table or derived result using `FROM Visits`. |
| 5 | Keeps left-side rows even when there is no matching right-side row using `LEFT JOIN Transactions USING (visit_id)`. |
| 6 | Filters rows before grouping using `WHERE amount IS NULL`. |
| 7 | Puts rows with the same key into groups using `GROUP BY 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1500-1599/1581.Customer%20Who%20Visited%20but%20Did%20Not%20Make%20Any%20Transactions/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
