# Classes With at Least 5 Students — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find classes with at least five students.

## Follow the approach

Group by class and filter with HAVING on distinct student count.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT class`. |
| 4 | Names the input table or derived result using `FROM Courses`. |
| 5 | Puts rows with the same key into groups using `GROUP BY 1`. |
| 6 | Filters groups after aggregation using `HAVING COUNT(1) >= 5;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0596.Classes%20With%20at%20Least%205%20Students/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
