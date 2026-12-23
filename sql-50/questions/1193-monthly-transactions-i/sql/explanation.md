# Monthly Transactions I — MySQL

## Understand the task

Summarize approved and total transactions by month and country. Group by formatted month and country and use conditional counts and sums.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | A comment for the reader. MySQL ignores it. |
| 3 | Chooses the columns or calculated values returned by this query or subquery. |
| 4 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 5 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 6 | Counts rows or non-NULL values. DISTINCT counts each different value once. |
| 7 | Adds the relevant numeric values. With OVER, it calculates a value for each row. |
| 8 | Adds the relevant numeric values. With OVER, it calculates a value for each row. |
| 9 | Adds the relevant numeric values. With OVER, it calculates a value for each row. |
| 10 | Reads rows from the named table or intermediate result. |
| 11 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
