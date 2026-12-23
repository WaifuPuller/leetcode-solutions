# Rising Temperature — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Find days warmer than the previous day.

## Follow the approach

Join each weather row to the row for the preceding date.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT w1.id`. |
| 4 | Names the input table or derived result using `FROM Weather AS w1`. |
| 5 | Stores or updates a value with `JOIN Weather AS w2 ON SUBDATE(w1.recordDate, 1) = w2.recordDate AND w1.temperature > w2.temperature`. The expression on the right is evaluated before assignment. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0197.Rising%20Temperature/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
