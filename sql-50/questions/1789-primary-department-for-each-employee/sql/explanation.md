# Primary Department for Each Employee — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find each employee's primary department.

## Follow the approach

Keep explicitly primary rows and employees with only one department.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT employee_id, department_id`. |
| 4 | Names the input table or derived result using `FROM Employee`. |
| 5 | Stores or updates a value with `WHERE primary_flag = 'Y'`. The expression on the right is evaluated before assignment. |
| 6 | Combines the results of two queries using `UNION`. |
| 7 | Chooses the columns or expressions to return using `SELECT employee_id, department_id`. |
| 8 | Names the input table or derived result using `FROM Employee`. |
| 9 | Puts rows with the same key into groups using `GROUP BY 1`. |
| 10 | Stores or updates a value with `HAVING COUNT(1) = 1`. The expression on the right is evaluated before assignment. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1700-1799/1789.Primary%20Department%20for%20Each%20Employee/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
