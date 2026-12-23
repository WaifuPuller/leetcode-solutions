# Peak Index in a Mountain Array — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the peak of a mountain array.

## Follow the approach

Compare the middle with its neighbor to determine whether the slope rises.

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
| 8 | Stores or updates a value with `int left = 1, right = arr.size() - 2`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 10 | Stores or updates a value with `int mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 11 | Checks `(arr[mid] > arr[mid + 1])`. The following branch runs only when this test is true. |
| 12 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 13 | Runs the alternative branch when the preceding condition was false. |
| 14 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 15 | Marks the boundary of a code block. |
| 16 | Ends this function and gives back `left`. |
| 17 | Marks the boundary of a code block. |
| 18 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0800-0899/0852.Peak%20Index%20in%20a%20Mountain%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. A mountain array rises and then falls, with its peak away from both ends.
2. Compare the middle value with the next value. If the middle is lower, the peak is farther right.
3. If the middle is higher, keep it and the left side. Stop when the boundaries meet.

**Example.** For [0, 3, 5, 2], the change from 5 to 2 identifies the peak at index 2.
