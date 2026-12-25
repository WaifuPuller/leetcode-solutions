# Two Sum — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find two indices whose values sum to the target.

## Follow the approach

Look up the needed complement before saving the current value and index.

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
| 8 | Evaluates or continues `unordered_map<int, int> d;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Repeats the enclosed steps using `(int i = 0;; ++i) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `int x = nums[i]`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `int y = target - x`. The expression on the right is evaluated before assignment. |
| 12 | Checks `((d.find(y) != d.end())) `. The following branch runs only when this test is true. |
| 13 | Ends this function and gives back `{d[y], i}`. |
| 14 | Marks the boundary of a code block. |
| 15 | Stores or updates a value with `d[x] = i`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0001.Two%20Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
