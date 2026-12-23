# Valid Triangle Number — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Count triples that can form a triangle.

## Follow the approach

Sort the lengths and use two pointers to count valid shorter sides.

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
| 8 | Evaluates or continues `ranges::sort(nums);`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Stores or updates a value with `int ans = 0, n = nums.size()`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps using `(int i = 0; i < n - 2; ++i) `. Each iteration updates the loop variables. |
| 11 | Repeats the enclosed steps using `(int j = i + 1; j < n - 1; ++j) `. Each iteration updates the loop variables. |
| 12 | Stores or updates a value with `int sum = nums[i] + nums[j]`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `auto it = ranges::lower_bound(nums.begin() + j + 1, nums.end(), sum)`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `int k = int(it - nums.begin()) - 1`. The expression on the right is evaluated before assignment. |
| 15 | Updates a value in place using `ans += max(0, k - j)`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |
| 18 | Ends this function and gives back `ans`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0611.Valid%20Triangle%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort the side lengths and choose two sides at positions i and j.
2. A third side must be smaller than their sum. Search for the first value at least that sum.
3. Every index after j and before that boundary forms a valid triangle with the chosen sides. Add their count.

**Example.** For [2, 3, 4], 2 + 3 is greater than 4, so there is one triangle.
