# Delete Duplicate Emails — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Remove duplicate emails while keeping the smallest ID.

## Follow the approach

Delete rows that have a matching email with a smaller ID.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Removes the matching rows in the LeetCode test table using `DELETE p2`. |
| 3 | Names the input table or derived result using `FROM`. |
| 4 | Evaluates or continues `person AS p1`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Stores or updates a value with `JOIN person AS p2 ON p1.email = p2.email`. The expression on the right is evaluated before assignment. |
| 6 | Filters rows before grouping using `WHERE`. |
| 7 | Evaluates or continues `p1.id < p2.id;`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0196.Delete%20Duplicate%20Emails/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
