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
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT CASE`. |
| 4 | Stores or updates a value with `WHEN COUNT(1) = 1 THEN num`. The expression on the right is evaluated before assignment. |
| 5 | Provides the fallback value using `ELSE NULL`. |
| 6 | Closes a conditional expression using `END AS num`. |
| 7 | Names the input table or derived result using `FROM MyNumbers`. |
| 8 | Puts rows with the same key into groups using `GROUP BY num`. |
| 9 | Sorts the result rows using `ORDER BY 1 DESC`. |
| 10 | Restricts the number of returned rows using `LIMIT 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0619.Biggest%20Single%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
