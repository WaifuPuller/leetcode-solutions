# Triangle Judgement — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Classify triples as valid triangles or not.

## Follow the approach

Check that every pair of sides sums to more than the third.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT`. |
| 4 | Evaluates or continues `*,`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `IF(x + y > z AND x + z > y AND y + z > x, 'Yes', 'No') AS triangle`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Names the input table or derived result using `FROM Triangle;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0610.Triangle%20Judgement/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
