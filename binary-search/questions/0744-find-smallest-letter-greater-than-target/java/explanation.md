# Find Smallest Letter Greater Than Target — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find the smallest letter strictly greater than the target.

## Follow the approach

Find the first greater letter by binary search, wrapping around at the end.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `int i = Arrays.binarySearch(letters, (char) (target + 1))`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `i = i < 0 ? -i - 1 : i`. The expression on the right is evaluated before assignment. |
| 8 | Ends this function and gives back `letters[i % letters.length]`. |
| 9 | Marks the boundary of a code block. |
| 10 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0700-0799/0744.Find%20Smallest%20Letter%20Greater%20Than%20Target/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Find the first letter strictly greater than the target.
2. When a middle letter is less than or equal to the target, discard it and everything before it. Otherwise keep it as a candidate.
3. If the answer lies past the last letter, wrap to index 0 using the remainder operation.

**Example.** For [c, f, j] and j, the search reaches the end and returns c.
