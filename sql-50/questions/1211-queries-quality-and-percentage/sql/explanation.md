# Queries Quality and Percentage — MySQL

## Understand the task

Calculate query quality and poor-query percentage. Average rating divided by position and the indicator for a poor rating by query name.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | A comment for the reader. MySQL ignores it. |
| 3 | Chooses the columns or calculated values returned by this query or subquery. |
| 4 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 5 | Calculates the average of the non-NULL values in the group. |
| 6 | Transforms or calculates the displayed value using the named MySQL function. |
| 7 | Adds the relevant numeric values. With OVER, it calculates a value for each row. |
| 8 | Defines or closes a conditional expression. CASE chooses a result based on the first true WHEN condition. |
| 9 | Defines or closes a conditional expression. CASE chooses a result based on the first true WHEN condition. |
| 10 | Defines or closes a conditional expression. CASE chooses a result based on the first true WHEN condition. |
| 11 | Defines or closes a conditional expression. CASE chooses a result based on the first true WHEN condition. |
| 12 | Counts rows or non-NULL values. DISTINCT counts each different value once. |
| 13 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 14 | Closes the expression and gives its result a name or separates it from the next one. |
| 15 | Reads rows from the named table or intermediate result. |
| 16 | Keeps only rows for which the condition is true. A comparison with NULL needs IS NULL or IS NOT NULL. |
| 17 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
