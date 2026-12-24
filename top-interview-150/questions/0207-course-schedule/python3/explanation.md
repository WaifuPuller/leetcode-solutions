# Course Schedule — python3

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
| 18 | Defines the function `canFinish` and names the values it receives. |
| 19 | Stores or updates a value with `g = [[] for _ in range(numCourses)]`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `indeg = [0] * numCourses`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `a, b in prerequisites`. Each iteration updates the loop variables. |
| 22 | Evaluates or continues `g[b].append(a)`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Updates a value in place using `indeg[a] += 1`. |
| 24 | Stores or updates a value with `q = [i for i, x in enumerate(indeg) if x == 0]`. The expression on the right is evaluated before assignment. |
| 25 | Repeats the enclosed steps using `i in q`. Each iteration updates the loop variables. |
| 26 | Updates a value in place using `numCourses -= 1`. |
| 27 | Repeats the enclosed steps using `j in g[i]`. Each iteration updates the loop variables. |
| 28 | Updates a value in place using `indeg[j] -= 1`. |
| 29 | Checks `indeg[j] == 0`. The following branch runs only when this test is true. |
| 30 | Evaluates or continues `q.append(j)`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Ends this function and gives back `numCourses == 0`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0207.Course%20Schedule/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Build a directed graph from each prerequisite to the course that depends on it. Count incoming edges for each course.
2. Start with courses having zero incoming edges. Remove one course at a time and reduce the counts of its outgoing neighbors.
3. Add newly available courses to the queue. All courses can be finished exactly when every course is removed.

**Example.** With prerequisites [[1,0],[2,1]], courses 0, 1 and 2 can be removed in order.
