# Binary Search — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find a target in a sorted array.

## Follow the approach

Compare the middle value and discard the half that cannot contain the target.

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
| 18 | Defines the function `search` and names the values it receives. |
| 19 | Stores or updates a value with `l, r = 0, len(nums) - 1`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps while `l < r` remains true. |
| 21 | Stores or updates a value with `mid = (l + r) >> 1`. The expression on the right is evaluated before assignment. |
| 22 | Checks `nums[mid] >= target`. The following branch runs only when this test is true. |
| 23 | Stores or updates a value with `r = mid`. The expression on the right is evaluated before assignment. |
| 24 | Runs the alternative branch when the preceding condition was false. |
| 25 | Stores or updates a value with `l = mid + 1`. The expression on the right is evaluated before assignment. |
| 26 | Ends this function and gives back `l if nums[l] == target else -1`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0700-0799/0704.Binary%20Search/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Start with the whole sorted array. The left and right positions mark the possible answers.
2. Compare the middle value with the target. If it is smaller, move left past it. Otherwise keep the middle as a possible first match.
3. When the positions meet, check that the value equals the target. Return its index or -1.

**Example.** For [1, 3, 5, 8] and 5, the middle value 3 rules out the first two positions.
