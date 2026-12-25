# Random Pick with Weight — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Pick an index with probability proportional to its weight.

## Follow the approach

Build prefix sums and binary-search a randomly chosen cumulative weight.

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
| 18 | Defines the function `__init__` and names the values it receives. |
| 19 | Stores or updates a value with `self.s = [0]`. The expression on the right is evaluated before assignment. |
| 20 | Repeats the enclosed steps using `c in w`. Each iteration updates the loop variables. |
| 21 | Evaluates or continues `self.s.append(self.s[-1] + c)`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Defines the function `pickIndex` and names the values it receives. |
| 24 | Stores or updates a value with `x = random.randint(1, self.s[-1])`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `left, right = 1, len(self.s) - 1`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps while `left < right` remains true. |
| 27 | Stores or updates a value with `mid = (left + right) >> 1`. The expression on the right is evaluated before assignment. |
| 28 | Checks `self.s[mid] >= x`. The following branch runs only when this test is true. |
| 29 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 30 | Runs the alternative branch when the preceding condition was false. |
| 31 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 32 | Ends this function and gives back `left - 1`. |
| 35 | A comment for the reader. The program does not execute it. |
| 36 | A comment for the reader. The program does not execute it. |
| 37 | A comment for the reader. The program does not execute it. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0528.Random%20Pick%20with%20Weight/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Build running totals of the positive weights. Each index receives a consecutive range of random numbers.
2. Draw an integer from 1 through the total weight.
3. Search for the first running total at least that integer and return the corresponding zero-based index.

**Example.** For weights [1, 3], random number 1 picks index 0 and numbers 2 through 4 pick index 1.
