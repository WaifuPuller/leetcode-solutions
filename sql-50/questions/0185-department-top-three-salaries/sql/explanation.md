# Department Top Three Salaries — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find the top three distinct salaries per department.

## Follow the approach

Rank salaries within each department with dense ranking and keep ranks up to three.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Names a temporary result for this statement using `WITH`. |
| 4 | Evaluates or continues `T AS (`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Chooses the columns or expressions to return using `SELECT`. |
| 6 | Evaluates or continues `*,`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `DENSE_RANK() OVER (`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Defines the groups for a window calculation using `PARTITION BY departmentId`. |
| 9 | Sorts the result rows using `ORDER BY salary DESC`. |
| 10 | Evaluates or continues `) AS rk`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Names the input table or derived result using `FROM Employee`. |
| 12 | Evaluates or continues `)`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Chooses the columns or expressions to return using `SELECT d.name AS Department, t.name AS Employee, salary AS Salary`. |
| 14 | Names the input table or derived result using `FROM T AS t`. |
| 15 | Stores or updates a value with `JOIN Department AS d ON t.departmentId = d.id`. The expression on the right is evaluated before assignment. |
| 16 | Filters rows before grouping using `WHERE rk <= 3;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0185.Department%20Top%20Three%20Salaries/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
