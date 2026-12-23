# Single Element in a Sorted Array — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the unpaired value in a sorted array.

## Follow the approach

Check pair alignment at an even index to decide which half contains the singleton.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int l = 0, r = nums.length - 1`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps while `(l < r) ` remains true. |
| 8 | Stores or updates a value with `int mid = (l + r) >> 1`. The expression on the right is evaluated before assignment. |
| 9 | Checks `(nums[mid] != nums[mid ^ 1]) `. The following branch runs only when this test is true. |
| 10 | Stores or updates a value with `r = mid`. The expression on the right is evaluated before assignment. |
| 11 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Stores or updates a value with `l = mid + 1`. The expression on the right is evaluated before assignment. |
| 13 | Marks the boundary of a code block. |
| 14 | Marks the boundary of a code block. |
| 15 | Ends this function and gives back `nums[l]`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0540.Single%20Element%20in%20a%20Sorted%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Every number except one appears twice in adjacent positions.
2. Before the single number, pairs begin at even indices. The index paired with mid is mid XOR 1.
3. If the two values match, the single number is farther right. Otherwise keep the left half including mid.

**Example.** For [1, 1, 2, 3, 3], index 2 does not match its partner at index 3, so return 2.
