# Students and Examinations — sql

SQL describes which rows and columns to return. Read the clauses in logical order, starting with the input tables.

## Start with the problem

Count attended exams for every student and subject.

## Follow the approach

Cross-join students and subjects, then left-join examinations and count matches.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Chooses the columns or expressions to return using `SELECT student_id, student_name, subject_name, COUNT(e.student_id) AS attended_exams`. |
| 4 | Names the input table or derived result using `FROM Students`. |
| 5 | Combines rows from two inputs using `JOIN Subjects`. |
| 6 | Keeps left-side rows even when there is no matching right-side row using `LEFT JOIN Examinations AS e USING (student_id, subject_name)`. |
| 7 | Puts rows with the same key into groups using `GROUP BY 1, 3`. |
| 8 | Sorts the result rows using `ORDER BY 1, 3;`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1200-1299/1280.Students%20and%20Examinations/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
