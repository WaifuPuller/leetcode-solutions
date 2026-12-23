# Consecutive Numbers — MySQL

## Understand the task

Find numbers occurring at least three times consecutively. Compare each row with the two preceding rows in ID order.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | A comment for the reader. MySQL ignores it. |
| 3 | Starts a common table expression, a temporary named result used by the rest of this query. |
| 4 | Names the following subquery so later lines can refer to its rows. |
| 5 | Chooses the columns or calculated values returned by this query or subquery. |
| 6 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 7 | Calculates a window value using the rows specified inside OVER. Each input row remains in the result. |
| 8 | Reads rows from the named table or intermediate result. |
| 9 | Closes the preceding subquery or expression. |
| 10 | Names the following subquery so later lines can refer to its rows. |
| 11 | Chooses the columns or calculated values returned by this query or subquery. |
| 12 | Reads rows from the named table or intermediate result. |
| 13 | Closes the preceding subquery or expression. |
| 14 | Chooses the columns or calculated values returned by this query or subquery. |
| 15 | Reads rows from the named table or intermediate result. |
| 16 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |
| 17 | Filters whole groups after their aggregate values have been calculated. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
