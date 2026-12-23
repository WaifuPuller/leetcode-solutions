# Roman to Integer — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Convert a Roman numeral to an integer.

## Follow the approach

Subtract a symbol when the next symbol is larger, otherwise add it.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `String cs = "IVXLCDM"`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int[] vs = {1, 5, 10, 50, 100, 500, 1000}`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `Map<Character, Integer> d = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int i = 0; i < vs.length; ++i) `. Each iteration updates the loop variables. |
| 10 | Evaluates or continues `d.put(cs.charAt(i), vs[i]);`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Marks the boundary of a code block. |
| 12 | Stores or updates a value with `int n = s.length()`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `int ans = d.get(s.charAt(n - 1))`. The expression on the right is evaluated before assignment. |
| 14 | Repeats the enclosed steps using `(int i = 0; i < n - 1; ++i) `. Each iteration updates the loop variables. |
| 15 | Stores or updates a value with `int sign = d.get(s.charAt(i)) < d.get(s.charAt(i + 1)) ? -1 : 1`. The expression on the right is evaluated before assignment. |
| 16 | Updates a value in place using `ans += sign * d.get(s.charAt(i))`. |
| 17 | Marks the boundary of a code block. |
| 18 | Ends this function and gives back `ans`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0013.Roman%20to%20Integer/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
