# Average Selling Price — MySQL

## Understand the task

Find average selling price per product. Match sales to the applicable price date range and divide total revenue by units sold.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | A comment for the reader. MySQL ignores it. |
| 3 | Chooses the columns or calculated values returned by this query or subquery. |
| 4 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 5 | Adds the relevant numeric values. With OVER, it calculates a value for each row. |
| 6 | Reads rows from the named table or intermediate result. |
| 7 | Keeps every row from the left table and adds matching rows from the right. Unmatched right-side values become NULL. |
| 8 | States the condition that makes two rows a match in the join. |
| 9 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
