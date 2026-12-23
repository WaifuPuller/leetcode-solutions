# Biggest Single Number — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find the largest number appearing exactly once.

## Follow the approach

Group by number, keep counts of one and take the maximum.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Chooses the columns or expressions to return using `SELECT MAX(num) AS num`. |
| 3 | Names the input table or derived result using `FROM (`. |
| 4 | Chooses the columns or expressions to return using `SELECT num`. |
| 5 | Names the input table or derived result using `FROM MyNumbers`. |
| 6 | Puts rows with the same key into groups using `GROUP BY num`. |
| 7 | Stores or updates a value with `HAVING COUNT(*) = 1`. The expression on the right is evaluated before assignment. |
| 8 | Evaluates or continues `) AS singles;`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0619.Biggest%20Single%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
