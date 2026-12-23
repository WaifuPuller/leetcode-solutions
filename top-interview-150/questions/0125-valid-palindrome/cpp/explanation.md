# Valid Palindrome — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Check whether letters and digits form a palindrome.

## Follow the approach

Move inward from both ends, skipping punctuation and comparing lowercase characters.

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
| 8 | Stores or updates a value with `int i = 0, j = s.size() - 1`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps while `(i < j) ` remains true. |
| 10 | Checks `(!isalnum(s[i])) `. The following branch runs only when this test is true. |
| 11 | Updates a value in place using `++i`. |
| 12 | Evaluates or continues `} else if (!isalnum(s[j])) {`. Read it together with the surrounding lines to see how the result is used. |
| 13 | A comment for the reader. The program does not execute it. |
| 14 | Evaluates or continues `} else if (tolower(s[i]) != tolower(s[j])) {`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Ends this function and gives back `false`. |
| 16 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Updates a value in place using `++i`. |
| 18 | A comment for the reader. The program does not execute it. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |
| 21 | Ends this function and gives back `true`. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0125.Valid%20Palindrome/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
