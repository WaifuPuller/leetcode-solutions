# Restaurant Growth — MySQL

## Understand the task

Find rolling seven-day restaurant totals and averages. Aggregate sales per date, then use a seven-row window after ensuring dates are consecutive.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | A comment for the reader. MySQL ignores it. |
| 3 | Chooses the columns or calculated values returned by this query or subquery. |
| 4 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 5 | Adds the relevant numeric values. With OVER, it calculates a value for each row. |
| 6 | Adds the relevant numeric values. With OVER, it calculates a value for each row. |
| 7 | Uses the result of the enclosed subquery as a table. |
| 8 | Combines rows from the two tables according to the join condition. |
| 9 | Keeps only rows for which the condition is true. A comparison with NULL needs IS NULL or IS NOT NULL. |
| 10 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |
| 11 | Sorts the rows or defines their order inside a window. DESC means descending order. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
