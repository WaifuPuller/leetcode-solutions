# Valid Palindrome — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Check whether letters and digits form a palindrome.

## Follow the approach

Move inward from both ends, skipping punctuation and comparing lowercase characters.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int i = 0, j = s.length() - 1`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps while `(i < j) ` remains true. |
| 8 | Checks `(!Character.isLetterOrDigit(s.charAt(i))) `. The following branch runs only when this test is true. |
| 9 | Updates a value in place using `++i`. |
| 10 | Evaluates or continues `} else if (!Character.isLetterOrDigit(s.charAt(j))) {`. Read it together with the surrounding lines to see how the result is used. |
| 11 | A comment for the reader. The program does not execute it. |
| 12 | Evaluates or continues `} else if (Character.toLowerCase(s.charAt(i)) != Character.toLowerCase(s.charAt(j))) {`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Ends this function and gives back `false`. |
| 14 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Updates a value in place using `++i`. |
| 16 | A comment for the reader. The program does not execute it. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Ends this function and gives back `true`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0125.Valid%20Palindrome/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
