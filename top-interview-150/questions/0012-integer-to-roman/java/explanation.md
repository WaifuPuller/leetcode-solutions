# Integer to Roman — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Convert an integer to a Roman numeral.

## Follow the approach

Repeatedly use the largest symbol value that fits.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Evaluates or continues `List<String> cs`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Stores or updates a value with `= List.of("M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I")`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `List<Integer> vs = List.of(1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1)`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `StringBuilder ans = new StringBuilder()`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps using `(int i = 0, n = cs.size(); i < n; ++i) `. Each iteration updates the loop variables. |
| 11 | Repeats the enclosed steps while `(num >= vs.get(i)) ` remains true. |
| 12 | Updates a value in place using `num -= vs.get(i)`. |
| 13 | Evaluates or continues `ans.append(cs.get(i));`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |
| 16 | Ends this function and gives back `ans.toString()`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0012.Integer%20to%20Roman/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
