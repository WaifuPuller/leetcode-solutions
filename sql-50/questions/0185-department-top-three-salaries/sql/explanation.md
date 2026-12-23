# Department Top Three Salaries — MySQL

## Understand the task

Find the top three distinct salaries per department. Rank salaries within each department with dense ranking and keep ranks up to three.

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
| 8 | Divides rows into separate groups for the window calculation without collapsing them. |
| 9 | Sorts the rows or defines their order inside a window. DESC means descending order. |
| 10 | Closes the expression and gives its result a name or separates it from the next one. |
| 11 | Reads rows from the named table or intermediate result. |
| 12 | Closes the preceding subquery or expression. |
| 13 | Chooses the columns or calculated values returned by this query or subquery. |
| 14 | Reads rows from the named table or intermediate result. |
| 15 | Combines rows from the two tables according to the join condition. |
| 16 | Keeps only rows for which the condition is true. A comparison with NULL needs IS NULL or IS NOT NULL. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
