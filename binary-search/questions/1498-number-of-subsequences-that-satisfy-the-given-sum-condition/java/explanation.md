# Number of Subsequences That Satisfy the Given Sum Condition — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Count subsequences whose minimum plus maximum fits a target.

## Follow the approach

Sort and count choices between valid minimum and maximum endpoints.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Evaluates or continues `Arrays.sort(nums);`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Stores or updates a value with `final int mod = (int) 1e9 + 7`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `int n = nums.length`. The expression on the right is evaluated before assignment. |
| 9 | Stores or updates a value with `int[] f = new int[n + 1]`. The expression on the right is evaluated before assignment. |
| 10 | Stores or updates a value with `f[0] = 1`. The expression on the right is evaluated before assignment. |
| 11 | Repeats the enclosed steps using `(int i = 1; i <= n; ++i) `. Each iteration updates the loop variables. |
| 12 | Stores or updates a value with `f[i] = (f[i - 1] * 2) % mod`. The expression on the right is evaluated before assignment. |
| 13 | Marks the boundary of a code block. |
| 14 | Stores or updates a value with `int ans = 0`. The expression on the right is evaluated before assignment. |
| 15 | Repeats the enclosed steps using `(int i = 0; i < n && nums[i] * 2 <= target; ++i) `. Each iteration updates the loop variables. |
| 16 | Stores or updates a value with `int j = search(nums, target - nums[i], i + 1) - 1`. The expression on the right is evaluated before assignment. |
| 17 | Stores or updates a value with `ans = (ans + f[j - i]) % mod`. The expression on the right is evaluated before assignment. |
| 18 | Marks the boundary of a code block. |
| 19 | Ends this function and gives back `ans`. |
| 20 | Marks the boundary of a code block. |
| 22 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 23 | Stores or updates a value with `int right = nums.length`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 25 | Stores or updates a value with `int mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 26 | Checks `(nums[mid] > x) `. The following branch runs only when this test is true. |
| 27 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 28 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |
| 32 | Ends this function and gives back `left`. |
| 33 | Marks the boundary of a code block. |
| 34 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1400-1499/1498.Number%20of%20Subsequences%20That%20Satisfy%20the%20Given%20Sum%20Condition/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Sort the numbers and choose a value as the smallest member of a subsequence.
2. Find the last position whose value plus the chosen minimum is at most the target.
3. Each number between the minimum and that boundary can be included or skipped. Count the choices with a power of two and take the remainder modulo 1000000007.

**Example.** For [1, 2, 3] and target 4, the choices starting with 1 are [1], [1, 2], [1, 3] and [1, 2, 3].
