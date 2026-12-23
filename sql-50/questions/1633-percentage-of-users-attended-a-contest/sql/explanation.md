# Percentage of Users Attended a Contest — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find each contest's participation percentage.

## Follow the approach

Count distinct registered users per contest and divide by the total users.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT`. |
| 4 | Evaluates or continues `contest_id,`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `ROUND(COUNT(1) * 100 / (SELECT COUNT(1) FROM Users), 2) AS percentage`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Names the input table or derived result using `FROM Register`. |
| 7 | Puts rows with the same key into groups using `GROUP BY 1`. |
| 8 | Sorts the result rows using `ORDER BY 2 DESC, 1;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1600-1699/1633.Percentage%20of%20Users%20Attended%20a%20Contest/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
