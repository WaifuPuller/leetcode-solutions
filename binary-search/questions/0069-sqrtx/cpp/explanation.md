# Sqrt(x) — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the integer square root.

## Follow the approach

Search for the largest integer whose square is at most the input.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Stores or updates a value with `int l = 0, r = x`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps while `(l < r) ` remains true. |
| 10 | Stores or updates a value with `int mid = (l + r + 1ll) >> 1`. The expression on the right is evaluated before assignment. |
| 11 | Checks `(mid > x / mid) `. The following branch runs only when this test is true. |
| 12 | Stores or updates a value with `r = mid - 1`. The expression on the right is evaluated before assignment. |
| 13 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Stores or updates a value with `l = mid`. The expression on the right is evaluated before assignment. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `l`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0069.Sqrt(x)/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The integer square root is the largest integer whose square is at most x.
2. Search between 0 and x, choosing the upper middle so the range always shrinks.
3. Compare the middle with x divided by the middle using integer division. Keep it if its square fits, otherwise lower the right boundary.

**Example.** For x = 8, 2 fits but 3 does not, so return 2.
