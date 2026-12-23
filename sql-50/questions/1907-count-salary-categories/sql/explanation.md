# Count Salary Categories — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Count accounts in each salary category.

## Follow the approach

Classify salaries into three ranges and count each range, including empty ones.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT 'Low Salary' AS category, IFNULL(SUM(income < 20000), 0) AS accounts_count FROM Accounts`. |
| 4 | Combines the results of two queries using `UNION`. |
| 5 | Chooses the columns or expressions to return using `SELECT`. |
| 6 | Evaluates or continues `'Average Salary' AS category,`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `IFNULL(SUM(income BETWEEN 20000 AND 50000), 0) AS accounts_count`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Names the input table or derived result using `FROM Accounts`. |
| 9 | Combines the results of two queries using `UNION`. |
| 10 | Chooses the columns or expressions to return using `SELECT 'High Salary' AS category, IFNULL(SUM(income > 50000), 0) AS accounts_count FROM Accounts;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1900-1999/1907.Count%20Salary%20Categories/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
