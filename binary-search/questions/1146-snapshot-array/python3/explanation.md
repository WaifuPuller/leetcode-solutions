# Snapshot Array — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Support snapshots of an array.

## Follow the approach

Store per-index changes by snapshot ID and search for the latest applicable change.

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
| 19 | Defines the function `__init__` and names the values it receives. |
| 20 | Stores or updates a value with `self.arr = [[] for _ in range(length)]`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `self.i = 0`. The expression on the right is evaluated before assignment. |
| 23 | Defines the function `set` and names the values it receives. |
| 24 | Evaluates or continues `self.arr[index].append((self.i, val))`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Defines the function `snap` and names the values it receives. |
| 27 | Updates a value in place using `self.i += 1`. |
| 28 | Ends this function and gives back `self.i - 1`. |
| 30 | Defines the function `get` and names the values it receives. |
| 31 | Stores or updates a value with `i = bisect_left(self.arr[index], (snap_id, inf)) - 1`. The expression on the right is evaluated before assignment. |
| 32 | Ends this function and gives back `0 if i < 0 else self.arr[index][i][1]`. |
| 35 | A comment for the reader. The program does not execute it. |
| 36 | A comment for the reader. The program does not execute it. |
| 37 | A comment for the reader. The program does not execute it. |
| 38 | A comment for the reader. The program does not execute it. |
| 39 | A comment for the reader. The program does not execute it. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1100-1199/1146.Snapshot%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Keep a history of snapshot IDs and values for each array index.
2. Set records the current snapshot ID with the new value. Snap returns that ID and advances the counter.
3. Get searches the index history for the latest ID at most the requested snapshot ID. Return 0 if there is no entry.

**Example.** If index 0 is set to 5 before snapshot 0 and later to 8, reading snapshot 0 still returns 5.
