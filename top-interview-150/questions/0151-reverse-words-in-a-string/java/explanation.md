# Reverse Words in a String — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Reverse the order of words.

## Follow the approach

Split on whitespace, reverse the words and join with single spaces.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `List<String> words = Arrays.asList(s.trim().split("\\s+"))`. The expression on the right is evaluated before assignment. |
| 7 | Evaluates or continues `Collections.reverse(words);`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Ends this function and gives back `String.join(" ", words)`. |
| 9 | Marks the boundary of a code block. |
| 10 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0151.Reverse%20Words%20in%20a%20String/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
