# Managers with at Least 5 Direct Reports — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find managers with at least five direct reports.

## Follow the approach

Group employees by manager ID, filter counts, then look up manager names.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT name`. |
| 4 | Names the input table or derived result using `FROM Employee`. |
| 5 | Combines rows from two inputs using `JOIN (`. |
| 6 | Chooses the columns or expressions to return using `SELECT managerId AS id, COUNT(1) AS cnt`. |
| 7 | Names the input table or derived result using `FROM Employee`. |
| 8 | Puts rows with the same key into groups using `GROUP BY 1`. |
| 9 | Filters groups after aggregation using `HAVING cnt >= 5`. |
| 10 | Evaluates or continues `) AS t`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Evaluates or continues `USING (id);`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0570.Managers%20with%20at%20Least%205%20Direct%20Reports/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
