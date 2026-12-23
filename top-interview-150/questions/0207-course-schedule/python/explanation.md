# Course Schedule — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Determine whether all courses can be completed.

## Follow the approach

Topologically remove courses with no remaining prerequisites and detect a cycle.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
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
| 15 | Makes names from a library or namespace available to the solution. |
| 16 | Stores or updates a value with `inf = float('inf')`. The expression on the right is evaluated before assignment. |
| 18 | Defines a type that groups related data and operations. |
| 20 | Defines the function `canFinish` and names the values it receives. |
| 21 | Stores or updates a value with `g = [[] for _ in range(numCourses)]`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `indeg = [0] * numCourses`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps using `a, b in prerequisites`. Each iteration updates the loop variables. |
| 24 | Evaluates or continues `g[b].append(a)`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Updates a value in place using `indeg[a] += 1`. |
| 26 | Stores or updates a value with `q = [i for i, x in enumerate(indeg) if x == 0]`. The expression on the right is evaluated before assignment. |
| 27 | Repeats the enclosed steps using `i in q`. Each iteration updates the loop variables. |
| 28 | Updates a value in place using `numCourses -= 1`. |
| 29 | Repeats the enclosed steps using `j in g[i]`. Each iteration updates the loop variables. |
| 30 | Updates a value in place using `indeg[j] -= 1`. |
| 31 | Checks `indeg[j] == 0`. The following branch runs only when this test is true. |
| 32 | Evaluates or continues `q.append(j)`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Ends this function and gives back `numCourses == 0`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0207.Course%20Schedule/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
