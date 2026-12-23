# Product Price at a Given Date — MySQL

## Understand the task

Find each product's price on a given date. Choose the latest change on or before the date, defaulting to the initial price.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | A comment for the reader. MySQL ignores it. |
| 3 | Starts a common table expression, a temporary named result used by the rest of this query. |
| 4 | Names the following subquery so later lines can refer to its rows. |
| 5 | Chooses the columns or calculated values returned by this query or subquery. |
| 6 | Uses the result of the enclosed subquery as a table. |
| 7 | Chooses the columns or calculated values returned by this query or subquery. |
| 8 | Reads rows from the named table or intermediate result. |
| 9 | Closes the expression and gives its result a name or separates it from the next one. |
| 10 | Keeps every row from the left table and adds matching rows from the right. Unmatched right-side values become NULL. |
| 11 | Closes the preceding subquery or expression. |
| 12 | Names the following subquery so later lines can refer to its rows. |
| 13 | Chooses the columns or calculated values returned by this query or subquery. |
| 14 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 15 | Calculates a window value using the rows specified inside OVER. Each input row remains in the result. |
| 16 | Divides rows into separate groups for the window calculation without collapsing them. |
| 17 | Sorts the rows or defines their order inside a window. DESC means descending order. |
| 18 | Closes the expression and gives its result a name or separates it from the next one. |
| 19 | Reads rows from the named table or intermediate result. |
| 20 | Closes the preceding subquery or expression. |
| 21 | Chooses the columns or calculated values returned by this query or subquery. |
| 22 | Reads rows from the named table or intermediate result. |
| 23 | Keeps only rows for which the condition is true. A comparison with NULL needs IS NULL or IS NOT NULL. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
