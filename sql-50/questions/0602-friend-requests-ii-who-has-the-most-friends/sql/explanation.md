# Friend Requests II Who Has the Most Friends — MySQL

## Understand the task

Find the user with the most friends. Combine both directions of each accepted friendship, count and sort.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | A comment for the reader. MySQL ignores it. |
| 3 | Starts a common table expression, a temporary named result used by the rest of this query. |
| 4 | Names the following subquery so later lines can refer to its rows. |
| 5 | Chooses the columns or calculated values returned by this query or subquery. |
| 6 | Combines results while keeping duplicates. |
| 7 | Chooses the columns or calculated values returned by this query or subquery. |
| 8 | Closes the preceding subquery or expression. |
| 9 | Chooses the columns or calculated values returned by this query or subquery. |
| 10 | Reads rows from the named table or intermediate result. |
| 11 | Groups rows with the same listed values so aggregate functions can calculate one result per group. |
| 12 | Sorts the rows or defines their order inside a window. DESC means descending order. |
| 13 | Restricts how many rows are returned. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
