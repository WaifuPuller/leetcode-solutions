# Valid Triangle Number — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Count triples that can form a triangle.

## Follow the approach

Sort the lengths and use two pointers to count valid shorter sides.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Evaluates or continues `Arrays.sort(nums);`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps using `(int i = 0, n = nums.length; i < n - 2; ++i) `. Each iteration updates the loop variables. |
| 9 | Repeats the enclosed steps using `(int j = i + 1; j < n - 1; ++j) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `int left = j + 1, right = n`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 12 | Stores or updates a value with `int mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 13 | Checks `(nums[mid] >= nums[i] + nums[j]) `. The following branch runs only when this test is true. |
| 14 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 15 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |
| 19 | Updates a value in place using `ans += left - j - 1`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |
| 22 | Ends this function and gives back `ans`. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0611.Valid%20Triangle%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort the side lengths and choose two sides at positions i and j.
2. A third side must be smaller than their sum. Search for the first value at least that sum.
3. Every index after j and before that boundary forms a valid triangle with the chosen sides. Add their count.

**Example.** For [2, 3, 4], 2 + 3 is greater than 4, so there is one triangle.
