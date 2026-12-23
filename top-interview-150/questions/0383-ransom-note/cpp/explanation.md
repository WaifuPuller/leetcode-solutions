# Ransom Note — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Check whether magazine letters can form a ransom note.

## Follow the approach

Count available letters and consume one for each required letter.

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
| 8 | Evaluates or continues `int cnt[26]{};`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Repeats the enclosed steps using `(char& c : magazine) `. Each iteration updates the loop variables. |
| 10 | Updates a value in place using `++cnt[c - 'a']`. |
| 11 | Marks the boundary of a code block. |
| 12 | Repeats the enclosed steps using `(char& c : ransomNote) `. Each iteration updates the loop variables. |
| 13 | Checks `(--cnt[c - 'a'] < 0) `. The following branch runs only when this test is true. |
| 14 | Ends this function and gives back `false`. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |
| 17 | Ends this function and gives back `true`. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0383.Ransom%20Note/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
