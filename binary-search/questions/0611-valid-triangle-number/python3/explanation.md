# Valid Triangle Number — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 3 | Makes names from a library or namespace available to the solution. |
| 4 | Makes names from a library or namespace available to the solution. |
| 5 | Makes names from a library or namespace available to the solution. |
| 6 | Makes names from a library or namespace available to the solution. |
| 7 | Makes names from a library or namespace available to the solution. |
| 8 | Makes names from a library or namespace available to the solution. |
| 9 | Makes names from a library or namespace available to the solution. |
| 10 | Makes names from a library or namespace available to the solution. |
| 11 | Makes names from a library or namespace available to the solution. |
| 12 | Makes names from a library or namespace available to the solution. |
| 13 | Makes names from a library or namespace available to the solution. |
| 14 | Makes names from a library or namespace available to the solution. |
| 15 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 17 | Defines a type that groups related data and operations. |
| 18 | Defines the function `triangleNumber` and names the values it receives. |
| 19 | Evaluates or continues `nums.sort()`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Stores or updates a value with `ans, n = 0, len(nums)`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `i in range(n - 2)`. Each iteration updates the loop variables. |
| 22 | Repeats the enclosed steps using `j in range(i + 1, n - 1)`. Each iteration updates the loop variables. |
| 23 | Stores or updates a value with `k = bisect_left(nums, nums[i] + nums[j], lo=j + 1) - 1`. The expression on the right is evaluated before assignment. |
| 24 | Updates a value in place using `ans += k - j`. |
| 25 | Ends this function and gives back `ans`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0611.Valid%20Triangle%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort the side lengths and choose two sides at positions i and j.
2. A third side must be smaller than their sum. Search for the first value at least that sum.
3. Every index after j and before that boundary forms a valid triangle with the chosen sides. Add their count.

**Example.** For [2, 3, 4], 2 + 3 is greater than 4, so there is one triangle.
