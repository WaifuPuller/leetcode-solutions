# Managers with at Least 5 Direct Reports — MySQL

## Understand the task

Find managers with at least five direct reports. Group employees by manager ID, filter counts, then look up manager names.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | A comment for the reader. MySQL ignores it. |
| 3 | Chooses the columns or calculated values returned by this query or subquery. |
| 4 | Reads rows from the named table or intermediate result. |
| 5 | Combines rows from the two tables according to the join condition. |
| 6 | Chooses the columns or calculated values returned by this query or subquery. |
| 7 | Reads rows from the named table or intermediate result. |
| 8 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |
| 9 | Filters whole groups after their aggregate values have been calculated. |
| 10 | Closes the expression and gives its result a name or separates it from the next one. |
| 11 | Supplies a column, value, or part of the expression begun on the surrounding lines. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
