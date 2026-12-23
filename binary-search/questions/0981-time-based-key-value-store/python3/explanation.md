# Time Based Key-Value Store — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Store values by key and timestamp.

## Follow the approach

Keep timestamped values in order and binary-search the latest time no later than the query.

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
| 19 | Stores or updates a value with `self.ktv = defaultdict(list)`. The expression on the right is evaluated before assignment. |
| 21 | Defines the function `set` and names the values it receives. |
| 22 | Evaluates or continues `self.ktv[key].append((timestamp, value))`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Defines the function `get` and names the values it receives. |
| 25 | Checks `key not in self.ktv`. The following branch runs only when this test is true. |
| 26 | Ends this function and gives back `''`. |
| 27 | Stores or updates a value with `tv = self.ktv[key]`. The expression on the right is evaluated before assignment. |
| 28 | Stores or updates a value with `i = bisect_right(tv, (timestamp, chr(127)))`. The expression on the right is evaluated before assignment. |
| 29 | Ends this function and gives back `tv[i - 1][1] if i else ''`. |
| 32 | A comment for the reader. The program does not execute it. |
| 33 | A comment for the reader. The program does not execute it. |
| 34 | A comment for the reader. The program does not execute it. |
| 35 | A comment for the reader. The program does not execute it. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0900-0999/0981.Time%20Based%20Key-Value%20Store/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Keep a separate list of timestamp and value pairs for each key.
2. Set appends a pair. The problem guarantees increasing timestamps for a key.
3. Get searches for the last timestamp at most the requested time. Return its value, or an empty string if no such pair exists.

**Example.** For values at times 1 and 4, a lookup at time 3 returns the value from time 1.
