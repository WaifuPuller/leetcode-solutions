# 3Sum — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find unique triples that sum to zero.

## Follow the approach

Sort, fix one number and use two pointers for the other two.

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
| 8 | Evaluates or continues `sort(nums.begin(), nums.end());`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `vector<vector<int>> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Stores or updates a value with `int n = nums.size()`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(int i = 0; i < n - 2 && nums[i] <= 0; ++i) `. Each iteration updates the loop variables. |
| 12 | Checks `(i && nums[i] == nums[i - 1]) `. The following branch runs only when this test is true. |
| 13 | Skips to the next loop iteration. |
| 14 | Marks the boundary of a code block. |
| 15 | Stores or updates a value with `int j = i + 1, k = n - 1`. The expression on the right is evaluated before assignment. |
| 16 | Repeats the enclosed steps while `(j < k) ` remains true. |
| 17 | Stores or updates a value with `int x = nums[i] + nums[j] + nums[k]`. The expression on the right is evaluated before assignment. |
| 18 | Checks `(x < 0) `. The following branch runs only when this test is true. |
| 19 | Updates a value in place using `++j`. |
| 20 | Evaluates or continues `} else if (x > 0) {`. Read it together with the surrounding lines to see how the result is used. |
| 21 | A comment for the reader. The program does not execute it. |
| 22 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Updates a value in place using `ans.push_back({nums[i], nums[j++], nums[k--]})`. |
| 24 | Repeats the enclosed steps while `(j < k && nums[j] == nums[j - 1]) ` remains true. |
| 25 | Updates a value in place using `++j`. |
| 26 | Marks the boundary of a code block. |
| 27 | Repeats the enclosed steps while `(j < k && nums[k] == nums[k + 1]) ` remains true. |
| 28 | A comment for the reader. The program does not execute it. |
| 29 | Marks the boundary of a code block. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |
| 32 | Marks the boundary of a code block. |
| 33 | Ends this function and gives back `ans`. |
| 34 | Marks the boundary of a code block. |
| 35 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0015.3Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
