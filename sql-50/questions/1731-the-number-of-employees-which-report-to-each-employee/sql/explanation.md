# The Number of Employees Which Report to Each Employee — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Count direct reports and their average age per manager.

## Follow the approach

Join employees to their managers and group the report rows by manager.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT`. |
| 4 | Evaluates or continues `e2.employee_id,`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `e2.name,`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `COUNT(1) AS reports_count,`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `ROUND(AVG(e1.age)) AS average_age`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Names the input table or derived result using `FROM Employees AS e1`. |
| 9 | Stores or updates a value with `JOIN Employees AS e2 ON e1.reports_to = e2.employee_id`. The expression on the right is evaluated before assignment. |
| 10 | Puts rows with the same key into groups using `GROUP BY 1`. |
| 11 | Sorts the result rows using `ORDER BY 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1700-1799/1731.The%20Number%20of%20Employees%20Which%20Report%20to%20Each%20Employee/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
