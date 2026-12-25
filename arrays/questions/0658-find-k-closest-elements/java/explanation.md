# Find K Closest Elements — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int left = 0`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `int right = arr.length - k`. The expression on the right is evaluated before assignment. |
| 8 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 9 | Stores or updates a value with `int mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 10 | Checks `(x - arr[mid] <= arr[mid + k] - x) `. The following branch runs only when this test is true. |
| 11 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 12 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 14 | Marks the boundary of a code block. |
| 15 | Marks the boundary of a code block. |
| 16 | Stores or updates a value with `List<Integer> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 17 | Repeats the enclosed steps using `(int i = left; i < left + k; ++i) `. Each iteration updates the loop variables. |
| 18 | Evaluates or continues `ans.add(arr[i]);`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Marks the boundary of a code block. |
| 20 | Ends this function and gives back `ans`. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0658.Find%20K%20Closest%20Elements/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The answer is a consecutive window of k values in the sorted array.
2. Compare the leftmost value of a candidate window with the value just beyond its right edge.
3. If the left value is farther from x, shift the window right. Otherwise keep the left window, including ties.

**Example.** For [1, 2, 3, 4, 5], k = 4 and x = 3, equal distances favor [1, 2, 3, 4].
