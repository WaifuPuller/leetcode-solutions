# Customer Who Visited but Did Not Make Any Transactions — MySQL

## Understand the task

Count visits with no transactions for each customer. Left-join visits to transactions, keep unmatched visits and group by customer.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | A comment for the reader. MySQL ignores it. |
| 3 | Chooses the columns or calculated values returned by this query or subquery. |
| 4 | Reads rows from the named table or intermediate result. |
| 5 | Keeps every row from the left table and adds matching rows from the right. Unmatched right-side values become NULL. |
| 6 | Keeps only rows for which the condition is true. A comparison with NULL needs IS NULL or IS NOT NULL. |
| 7 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
