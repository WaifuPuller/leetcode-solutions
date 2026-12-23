# Project Employees I — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find average project experience.

## Follow the approach

Join project assignments to employees and average experience by project.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT project_id, ROUND(AVG(experience_years), 2) AS average_years`. |
| 4 | Names the input table or derived result using `FROM Project`. |
| 5 | Combines rows from two inputs using `JOIN Employee USING (employee_id)`. |
| 6 | Puts rows with the same key into groups using `GROUP BY 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1000-1099/1075.Project%20Employees%20I/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
