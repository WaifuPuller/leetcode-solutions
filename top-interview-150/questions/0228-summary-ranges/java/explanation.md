# Summary Ranges — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Summarize consecutive runs of sorted numbers.

## Follow the approach

Extend each run until the next value is no longer consecutive.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `List<String> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(int i = 0, j, n = nums.length; i < n; i = j + 1) `. Each iteration updates the loop variables. |
| 8 | Stores or updates a value with `j = i`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps while `(j + 1 < n && nums[j + 1] == nums[j] + 1) ` remains true. |
| 10 | Updates a value in place using `++j`. |
| 11 | Marks the boundary of a code block. |
| 12 | Evaluates or continues `ans.add(f(nums, i, j));`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Marks the boundary of a code block. |
| 14 | Ends this function and gives back `ans`. |
| 15 | Marks the boundary of a code block. |
| 17 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 18 | Ends this function and gives back `i == j ? nums[i] + "" : String.format("%d->%d", nums[i], nums[j])`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0228.Summary%20Ranges/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
