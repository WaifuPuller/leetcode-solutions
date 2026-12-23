# First Bad Version — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the first bad version.

## Follow the approach

Binary-search for the first version for which the provided predicate is true.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Evaluates or continues `/* The isBadVersion API is defined in the parent class VersionControl.`. Read it together with the surrounding lines to see how the result is used. |
| 5 | Evaluates or continues `boolean isBadVersion(int version); */`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Evaluates or continues `public class Solution extends VersionControl {`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 9 | Stores or updates a value with `int l = 1, r = n`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps while `(l < r) ` remains true. |
| 11 | Stores or updates a value with `int mid = (l + r) >>> 1`. The expression on the right is evaluated before assignment. |
| 12 | Checks `(isBadVersion(mid)) `. The following branch runs only when this test is true. |
| 13 | Stores or updates a value with `r = mid`. The expression on the right is evaluated before assignment. |
| 14 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Stores or updates a value with `l = mid + 1`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |
| 18 | Ends this function and gives back `l`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0278.First%20Bad%20Version/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The version checker changes from good to bad at a single boundary.
2. Check the middle version. If it is bad, keep it as a possible first bad version.
3. If it is good, move left past it. When the boundaries meet, return that version.

**Example.** For versions 1 through 5 with the first bad version 4, the search returns 4.
