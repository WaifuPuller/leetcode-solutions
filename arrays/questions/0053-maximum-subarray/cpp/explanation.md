# Maximum Subarray — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the maximum sum of a contiguous subarray.

## Follow the approach

Track the best sum ending here and restart when extending is worse.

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
| 8 | Stores or updates a value with `int ans = nums[0], f = nums[0]`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int i = 1; i < nums.size(); ++i) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `f = max(f, 0) + nums[i]`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `ans = max(ans, f)`. The expression on the right is evaluated before assignment. |
| 12 | Marks the boundary of a code block. |
| 13 | Ends this function and gives back `ans`. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0053.Maximum%20Subarray/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Split the array into left and right halves and find the best subarray in each.
2. Also find the best suffix ending at the middle and the best prefix starting immediately after it.
3. Add those two values for the best crossing subarray. Return the largest of the left, right and crossing answers.

**Example.** For [-2,1,-3,4,-1,2,1,-5,4], the best subarray [4,-1,2,1] sums to 6.
