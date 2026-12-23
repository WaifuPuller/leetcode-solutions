# Movie Rating — MySQL

## Understand the task

Find the top-rated movie in February and the most active reviewer. Group ratings by movie or reviewer, sort with tie breakers and take the first.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | A comment for the reader. MySQL ignores it. |
| 3 | Closes or separates parts of the surrounding expression. |
| 4 | Chooses the columns or calculated values returned by this query or subquery. |
| 5 | Reads rows from the named table or intermediate result. |
| 6 | Combines rows from the two tables according to the join condition. |
| 7 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |
| 8 | Sorts the rows or defines their order inside a window. DESC means descending order. |
| 9 | Restricts how many rows are returned. |
| 10 | Closes the preceding subquery or expression. |
| 11 | Combines results while keeping duplicates. |
| 12 | Closes or separates parts of the surrounding expression. |
| 13 | Chooses the columns or calculated values returned by this query or subquery. |
| 14 | Reads rows from the named table or intermediate result. |
| 15 | Combines rows from the two tables according to the join condition. |
| 16 | Keeps only rows for which the condition is true. A comparison with NULL needs IS NULL or IS NOT NULL. |
| 17 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |
| 18 | Sorts the rows or defines their order inside a window. DESC means descending order. |
| 19 | Restricts how many rows are returned. |
| 20 | Closes the preceding subquery or expression. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
