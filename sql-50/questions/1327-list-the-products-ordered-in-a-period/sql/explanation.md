# List the Products Ordered in a Period — MySQL

## Understand the task

List products with enough units ordered in February 2020. Filter orders to February, sum units per product and keep totals above the threshold.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | A comment for the reader. MySQL ignores it. |
| 3 | Chooses the columns or calculated values returned by this query or subquery. |
| 4 | Reads rows from the named table or intermediate result. |
| 5 | Combines rows from the two tables according to the join condition. |
| 6 | Keeps only rows for which the condition is true. A comparison with NULL needs IS NULL or IS NOT NULL. |
| 7 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |
| 8 | Filters whole groups after their aggregate values have been calculated. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
