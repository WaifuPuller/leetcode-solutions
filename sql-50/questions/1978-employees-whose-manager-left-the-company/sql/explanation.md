# Employees Whose Manager Left the Company — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find employees whose manager left and whose salary is below the limit.

## Follow the approach

Left-join managers and filter missing managers and low salaries.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT employee_id`. |
| 4 | Names the input table or derived result using `FROM Employees`. |
| 5 | Filters rows before grouping using `WHERE salary < 30000 AND manager_id NOT IN (SELECT employee_id FROM Employees)`. |
| 6 | Sorts the result rows using `ORDER BY 1;`. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1900-1999/1978.Employees%20Whose%20Manager%20Left%20the%20Company/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
