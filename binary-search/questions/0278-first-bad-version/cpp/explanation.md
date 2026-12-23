# First Bad Version — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the first bad version.

## Follow the approach

Binary-search for the first version for which the provided predicate is true.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | A comment for the reader. The program does not execute it. |
| 6 | A comment for the reader. The program does not execute it. |
| 8 | Defines a type that groups related data and operations. |
| 9 | Sets the visibility of the members that follow. |
| 10 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 11 | Stores or updates a value with `int l = 1, r = n`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps while `(l < r) ` remains true. |
| 13 | Stores or updates a value with `int mid = l + (r - l) / 2`. The expression on the right is evaluated before assignment. |
| 14 | Checks `(isBadVersion(mid)) `. The following branch runs only when this test is true. |
| 15 | Stores or updates a value with `r = mid`. The expression on the right is evaluated before assignment. |
| 16 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Stores or updates a value with `l = mid + 1`. The expression on the right is evaluated before assignment. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |
| 20 | Ends this function and gives back `l`. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0278.First%20Bad%20Version/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The version checker changes from good to bad at a single boundary.
2. Check the middle version. If it is bad, keep it as a possible first bad version.
3. If it is good, move left past it. When the boundaries meet, return that version.

**Example.** For versions 1 through 5 with the first bad version 4, the search returns 4.
