# Group Sold Products By The Date — MySQL

## Understand the task

List unique products sold per day. Group by date, count distinct products and concatenate them in sorted order.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | Chooses the columns or calculated values returned by this query or subquery. |
| 3 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 4 | Counts rows or non-NULL values. DISTINCT counts each different value once. |
| 5 | Transforms or calculates the displayed value using the named MySQL function. |
| 6 | Reads rows from the named table or intermediate result. |
| 7 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |
| 8 | Sorts the rows or defines their order inside a window. DESC means descending order. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
