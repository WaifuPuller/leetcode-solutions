# 3Sum — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find unique triples that sum to zero.

## Follow the approach

Sort, fix one number and use two pointers for the other two.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Evaluates or continues `Arrays.sort(nums);`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Stores or updates a value with `List<List<Integer>> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `int n = nums.length`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int i = 0; i < n - 2 && nums[i] <= 0; ++i) `. Each iteration updates the loop variables. |
| 10 | Checks `(i > 0 && nums[i] == nums[i - 1]) `. The following branch runs only when this test is true. |
| 11 | Skips to the next loop iteration. |
| 12 | Marks the boundary of a code block. |
| 13 | Stores or updates a value with `int j = i + 1, k = n - 1`. The expression on the right is evaluated before assignment. |
| 14 | Repeats the enclosed steps while `(j < k) ` remains true. |
| 15 | Stores or updates a value with `int x = nums[i] + nums[j] + nums[k]`. The expression on the right is evaluated before assignment. |
| 16 | Checks `(x < 0) `. The following branch runs only when this test is true. |
| 17 | Updates a value in place using `++j`. |
| 18 | Evaluates or continues `} else if (x > 0) {`. Read it together with the surrounding lines to see how the result is used. |
| 19 | A comment for the reader. The program does not execute it. |
| 20 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Updates a value in place using `ans.add(List.of(nums[i], nums[j++], nums[k--]))`. |
| 22 | Repeats the enclosed steps while `(j < k && nums[j] == nums[j - 1]) ` remains true. |
| 23 | Updates a value in place using `++j`. |
| 24 | Marks the boundary of a code block. |
| 25 | Repeats the enclosed steps while `(j < k && nums[k] == nums[k + 1]) ` remains true. |
| 26 | A comment for the reader. The program does not execute it. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |
| 30 | Marks the boundary of a code block. |
| 31 | Ends this function and gives back `ans`. |
| 32 | Marks the boundary of a code block. |
| 33 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0015.3Sum/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
