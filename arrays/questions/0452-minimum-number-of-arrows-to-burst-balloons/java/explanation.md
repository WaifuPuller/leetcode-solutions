# Minimum Number of Arrows to Burst Balloons — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the fewest arrows that hit every balloon interval.

## Follow the approach

Sort by right endpoint and shoot at the earliest remaining end.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Evaluates or continues `Arrays.sort(points, Comparator.comparingInt(a -> a[1]));`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `long last = -(1L << 60)`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(var p : points) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `int a = p[0], b = p[1]`. The expression on the right is evaluated before assignment. |
| 11 | Checks `(a > last) `. The following branch runs only when this test is true. |
| 12 | Updates a value in place using `++ans`. |
| 13 | Stores or updates a value with `last = b`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |
| 16 | Ends this function and gives back `ans`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0400-0499/0452.Minimum%20Number%20of%20Arrows%20to%20Burst%20Balloons/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
