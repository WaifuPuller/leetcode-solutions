# Kth Missing Positive Number — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the kth missing positive number.

## Follow the approach

Use the number of missing values before each index to guide the search.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Checks `(arr[0] > k) `. The following branch runs only when this test is true. |
| 7 | Ends this function and gives back `k`. |
| 8 | Marks the boundary of a code block. |
| 9 | Stores or updates a value with `int left = 0, right = arr.length`. The expression on the right is evaluated before assignment. |
| 10 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 11 | Stores or updates a value with `int mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 12 | Checks `(arr[mid] - mid - 1 >= k) `. The following branch runs only when this test is true. |
| 13 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 14 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |
| 18 | Ends this function and gives back `arr[left - 1] + k - (arr[left - 1] - (left - 1) - 1)`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1500-1599/1539.Kth%20Missing%20Positive%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. At index i, the number of missing positive integers before or at arr[i] is arr[i] minus i minus 1.
2. Search for the first index where the missing count reaches k.
3. Use the preceding value and the number of missing values still needed to calculate the answer. If the first value is already beyond k, return k.

**Example.** For [2, 3, 4, 7] and k = 2, the missing values begin 1, 5, 6, so return 5.
