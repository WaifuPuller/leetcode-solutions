# Exchange Seats — MySQL

## Understand the task

Swap the positions of neighboring students. Map odd IDs to the following ID and even IDs to the preceding ID, preserving a final odd ID.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | A comment for the reader. MySQL ignores it. |
| 3 | Chooses the columns or calculated values returned by this query or subquery. |
| 4 | Defines or closes a conditional expression. CASE chooses a result based on the first true WHEN condition. |
| 5 | Defines or closes a conditional expression. CASE chooses a result based on the first true WHEN condition. |
| 6 | Defines or closes a conditional expression. CASE chooses a result based on the first true WHEN condition. |
| 7 | Defines or closes a conditional expression. CASE chooses a result based on the first true WHEN condition. |
| 8 | Defines or closes a conditional expression. CASE chooses a result based on the first true WHEN condition. |
| 9 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 10 | Reads rows from the named table or intermediate result. |
| 11 | Sorts the rows or defines their order inside a window. DESC means descending order. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
