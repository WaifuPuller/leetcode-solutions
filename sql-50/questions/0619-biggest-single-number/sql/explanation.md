# Biggest Single Number — MySQL

## Understand the task

Find the largest number appearing exactly once. Group by number, keep counts of one and take the maximum.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | Chooses the columns or calculated values returned by this query or subquery. |
| 3 | Uses the result of the enclosed subquery as a table. |
| 4 | Chooses the columns or calculated values returned by this query or subquery. |
| 5 | Reads rows from the named table or intermediate result. |
| 6 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |
| 7 | Filters whole groups after their aggregate values have been calculated. |
| 8 | Closes the expression and gives its result a name or separates it from the next one. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
