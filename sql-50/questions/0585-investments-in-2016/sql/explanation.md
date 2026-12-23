# Investments in 2016 — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Sum insured values for qualifying policies.

## Follow the approach

Find repeated 2015 values and unique locations, then sum the matching 2016 values.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Names a temporary result for this statement using `WITH`. |
| 4 | Evaluates or continues `T AS (`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Chooses the columns or expressions to return using `SELECT`. |
| 6 | Evaluates or continues `tiv_2016,`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `COUNT(1) OVER (PARTITION BY tiv_2015) AS cnt1,`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `COUNT(1) OVER (PARTITION BY lat, lon) AS cnt2`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Names the input table or derived result using `FROM Insurance`. |
| 10 | Evaluates or continues `)`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Chooses the columns or expressions to return using `SELECT ROUND(SUM(tiv_2016), 2) AS tiv_2016`. |
| 12 | Names the input table or derived result using `FROM T`. |
| 13 | Stores or updates a value with `WHERE cnt1 > 1 AND cnt2 = 1`. The expression on the right is evaluated before assignment. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0585.Investments%20in%202016/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
