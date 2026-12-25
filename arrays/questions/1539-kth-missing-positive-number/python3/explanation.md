# Kth Missing Positive Number — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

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
| 18 | Defines the function `findKthPositive` and names the values it receives. |
| 19 | Checks `arr[0] > k`. The following branch runs only when this test is true. |
| 20 | Ends this function and gives back `k`. |
| 21 | Stores or updates a value with `left, right = 0, len(arr)`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps while `left < right` remains true. |
| 23 | Stores or updates a value with `mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 24 | Checks `arr[mid] - mid - 1 >= k`. The following branch runs only when this test is true. |
| 25 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 26 | Runs the alternative branch when the preceding condition was false. |
| 27 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 28 | Ends this function and gives back `arr[left - 1] + k - (arr[left - 1] - (left - 1) - 1)`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1500-1599/1539.Kth%20Missing%20Positive%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. At index i, the number of missing positive integers before or at arr[i] is arr[i] minus i minus 1.
2. Search for the first index where the missing count reaches k.
3. Use the preceding value and the number of missing values still needed to calculate the answer. If the first value is already beyond k, return k.

**Example.** For [2, 3, 4, 7] and k = 2, the missing values begin 1, 5, 6, so return 5.
