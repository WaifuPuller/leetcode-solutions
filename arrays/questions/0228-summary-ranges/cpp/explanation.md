# Summary Ranges — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Summarize consecutive runs of sorted numbers.

## Follow the approach

Extend each run until the next value is no longer consecutive.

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
| 8 | Evaluates or continues `vector<string> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Stores or updates a value with `auto f = [&](int i, int j) {`. The expression on the right is evaluated before assignment. |
| 10 | Ends this function and gives back `i == j ? to_string(nums[i]) : to_string(nums[i]) + "->" + to_string(nums[j])`. |
| 11 | Marks the boundary of a code block. |
| 12 | Repeats the enclosed steps using `(int i = 0, j, n = nums.size(); i < n; i = j + 1) `. Each iteration updates the loop variables. |
| 13 | Stores or updates a value with `j = i`. The expression on the right is evaluated before assignment. |
| 14 | Repeats the enclosed steps while `(j + 1 < n && nums[j + 1] == nums[j] + 1) ` remains true. |
| 15 | Updates a value in place using `++j`. |
| 16 | Marks the boundary of a code block. |
| 17 | Evaluates or continues `ans.emplace_back(f(i, j));`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Marks the boundary of a code block. |
| 19 | Ends this function and gives back `ans`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0228.Summary%20Ranges/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
