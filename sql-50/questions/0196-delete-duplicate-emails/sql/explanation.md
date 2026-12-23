# Delete Duplicate Emails — MySQL

## Understand the task

Remove duplicate emails while keeping the smallest ID. Delete rows that have a matching email with a smaller ID.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | Marks matching rows from the named table for deletion. |
| 3 | Reads rows from the named table or intermediate result. |
| 4 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 5 | Combines rows from the two tables according to the join condition. |
| 6 | Keeps only rows for which the condition is true. A comparison with NULL needs IS NULL or IS NOT NULL. |
| 7 | Supplies a column, value, or part of the expression begun on the surrounding lines. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
