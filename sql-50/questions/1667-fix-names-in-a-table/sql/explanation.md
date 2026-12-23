# Fix Names in a Table — MySQL

## Understand the task

Normalize capitalization of user names. Uppercase the first character and lowercase the rest, then sort by user ID.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | Chooses the columns or calculated values returned by this query or subquery. |
| 3 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 4 | Transforms or calculates the displayed value using the named MySQL function. |
| 5 | Transforms or calculates the displayed value using the named MySQL function. |
| 6 | Transforms or calculates the displayed value using the named MySQL function. |
| 7 | Closes the expression and gives its result a name or separates it from the next one. |
| 8 | Reads rows from the named table or intermediate result. |
| 9 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 10 | Sorts the rows or defines their order inside a window. DESC means descending order. |
| 11 | Supplies a column, value, or part of the expression begun on the surrounding lines. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
