# Patients With a Condition — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find patients with the specified condition code.

## Follow the approach

Match the code at the start of the conditions field or after a space.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Chooses the columns or expressions to return using `SELECT`. |
| 3 | Evaluates or continues `patient_id,`. Read it together with the surrounding lines to see how the result is used. |
| 4 | Evaluates or continues `patient_name,`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `conditions`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Names the input table or derived result using `FROM patients`. |
| 7 | Filters rows before grouping using `WHERE conditions LIKE 'DIAB1%' OR conditions LIKE '% DIAB1%';`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1500-1599/1527.Patients%20With%20a%20Condition/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
