# The Number of Employees Which Report to Each Employee — MySQL

## Understand the task

Count direct reports and their average age per manager. Join employees to their managers and group the report rows by manager.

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
| 7 | Calculates the average of the non-NULL values in the group. |
| 8 | Reads rows from the named table or intermediate result. |
| 9 | Combines rows from the two tables according to the join condition. |
| 10 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |
| 11 | Sorts the rows or defines their order inside a window. DESC means descending order. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
