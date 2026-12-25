# Two Sum — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find two indices whose values sum to the target.

## Follow the approach

Look up the needed complement before saving the current value and index.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `Map<Integer, Integer> d = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(int i = 0;; ++i) `. Each iteration updates the loop variables. |
| 8 | Stores or updates a value with `int x = nums[i]`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int y = target - x`. The expression on the right is evaluated before assignment. |
| 10 | Checks `(d.containsKey(y)) `. The following branch runs only when this test is true. |
| 11 | Ends this function and gives back `new int[] {d.get(y), i}`. |
| 12 | Marks the boundary of a code block. |
| 13 | Evaluates or continues `d.put(x, i);`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |
| 16 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0001.Two%20Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
