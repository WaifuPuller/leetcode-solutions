# Find K Closest Elements — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the k closest values to a target.

## Follow the approach

Search for the best starting position of a length-k window.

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
| 18 | Defines the function `findClosestElements` and names the values it receives. |
| 19 | Stores or updates a value with `left, right = 0, len(arr) - k`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps while `left < right` remains true. |
| 21 | Stores or updates a value with `mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 22 | Checks `x - arr[mid] <= arr[mid + k] - x`. The following branch runs only when this test is true. |
| 23 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 24 | Runs the alternative branch when the preceding condition was false. |
| 25 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 26 | Ends this function and gives back `arr[left : left + k]`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0658.Find%20K%20Closest%20Elements/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The answer is a consecutive window of k values in the sorted array.
2. Compare the leftmost value of a candidate window with the value just beyond its right edge.
3. If the left value is farther from x, shift the window right. Otherwise keep the left window, including ties.

**Example.** For [1, 2, 3, 4, 5], k = 4 and x = 3, equal distances favor [1, 2, 3, 4].
