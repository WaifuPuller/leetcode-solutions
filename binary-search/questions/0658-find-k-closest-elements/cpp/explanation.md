# Find K Closest Elements — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the k closest values to a target.

## Follow the approach

Search for the best starting position of a length-k window.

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
| 8 | Stores or updates a value with `int left = 0, right = arr.size() - k`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 10 | Stores or updates a value with `int mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 11 | Checks `(x - arr[mid] <= arr[mid + k] - x)`. The following branch runs only when this test is true. |
| 12 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 13 | Runs the alternative branch when the preceding condition was false. |
| 14 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 15 | Marks the boundary of a code block. |
| 16 | Ends this function and gives back `vector<int>(arr.begin() + left, arr.begin() + left + k)`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0600-0699/0658.Find%20K%20Closest%20Elements/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. The answer is a consecutive window of k values in the sorted array.
2. Compare the leftmost value of a candidate window with the value just beyond its right edge.
3. If the left value is farther from x, shift the window right. Otherwise keep the left window, including ties.

**Example.** For [1, 2, 3, 4, 5], k = 4 and x = 3, equal distances favor [1, 2, 3, 4].
