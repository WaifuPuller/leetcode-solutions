# Insert Delete GetRandom O(1) — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Support insert, remove and random access in constant expected time.

## Follow the approach

Combine an array with a value-to-index map; remove by swapping with the last value.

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
| 19 | Stores or updates a value with `self.d = {}`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `self.q = []`. The expression on the right is evaluated before assignment. |
| 22 | Defines the function `insert` and names the values it receives. |
| 23 | Checks `val in self.d`. The following branch runs only when this test is true. |
| 24 | Ends this function and gives back `False`. |
| 25 | Stores or updates a value with `self.d[val] = len(self.q)`. The expression on the right is evaluated before assignment. |
| 26 | Evaluates or continues `self.q.append(val)`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Ends this function and gives back `True`. |
| 29 | Defines the function `remove` and names the values it receives. |
| 30 | Checks `val not in self.d`. The following branch runs only when this test is true. |
| 31 | Ends this function and gives back `False`. |
| 32 | Stores or updates a value with `i = self.d[val]`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `self.d[self.q[-1]] = i`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `self.q[i] = self.q[-1]`. The expression on the right is evaluated before assignment. |
| 35 | Evaluates or continues `self.q.pop()`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Evaluates or continues `self.d.pop(val)`. Read it together with the surrounding lines to see how the result is used. |
| 37 | Ends this function and gives back `True`. |
| 39 | Defines the function `getRandom` and names the values it receives. |
| 40 | Ends this function and gives back `choice(self.q)`. |
| 43 | A comment for the reader. The program does not execute it. |
| 44 | A comment for the reader. The program does not execute it. |
| 45 | A comment for the reader. The program does not execute it. |
| 46 | A comment for the reader. The program does not execute it. |
| 47 | A comment for the reader. The program does not execute it. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0380.Insert%20Delete%20GetRandom%20O(1)/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
