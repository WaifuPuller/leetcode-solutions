# Count Salary Categories — MySQL

## Understand the task

Count accounts in each salary category. Classify salaries into three ranges and count each range, including empty ones.

## Read the query

Open [solution.sql](solution.sql) alongside this table. The line numbers refer to that file. SQL usually reads and joins tables first, filters rows, groups them if needed, and then produces the selected values. Window functions calculate values across related rows while keeping individual rows.

| Line | Meaning |
|---:|---|
| 1 | A comment for the reader. MySQL ignores it. |
| 2 | A comment for the reader. MySQL ignores it. |
| 3 | Chooses the columns or calculated values returned by this query or subquery. |
| 4 | Combines results and removes duplicate rows. |
| 5 | Chooses the columns or calculated values returned by this query or subquery. |
| 6 | Supplies a column, value, or part of the expression begun on the surrounding lines. |
| 7 | Adds the relevant numeric values. With OVER, it calculates a value for each row. |
| 8 | Reads rows from the named table or intermediate result. |
| 9 | Combines results and removes duplicate rows. |
| 10 | Chooses the columns or calculated values returned by this query or subquery. |

## Check your understanding

Identify the input tables, then trace which rows survive the conditions. If the query groups rows, work out the result for one group by hand. Compare that result with the selected columns. NULL represents a missing or unknown value and behaves differently from zero or an empty string.
