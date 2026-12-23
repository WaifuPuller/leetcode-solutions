# Ransom Note — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Check whether magazine letters can form a ransom note.

## Follow the approach

Count available letters and consume one for each required letter.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int[] cnt = new int[26]`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(int i = 0; i < magazine.length(); ++i) `. Each iteration updates the loop variables. |
| 8 | Updates a value in place using `++cnt[magazine.charAt(i) - 'a']`. |
| 9 | Marks the boundary of a code block. |
| 10 | Repeats the enclosed steps using `(int i = 0; i < ransomNote.length(); ++i) `. Each iteration updates the loop variables. |
| 11 | Checks `(--cnt[ransomNote.charAt(i) - 'a'] < 0) `. The following branch runs only when this test is true. |
| 12 | Ends this function and gives back `false`. |
| 13 | Marks the boundary of a code block. |
| 14 | Marks the boundary of a code block. |
| 15 | Ends this function and gives back `true`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0383.Ransom%20Note/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
