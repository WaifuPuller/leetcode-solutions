# Course Schedule II — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Return a valid course order.

## Follow the approach

Use prerequisite counts and a queue to build a topological ordering.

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
| 18 | Defines the function `findOrder` and names the values it receives. |
| 19 | Stores or updates a value with `g = defaultdict(list)`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `indeg = [0] * numCourses`. The expression on the right is evaluated before assignment. |
| 21 | Repeats the enclosed steps using `a, b in prerequisites`. Each iteration updates the loop variables. |
| 22 | Evaluates or continues `g[b].append(a)`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Updates a value in place using `indeg[a] += 1`. |
| 24 | Stores or updates a value with `ans = []`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `q = deque(i for i, x in enumerate(indeg) if x == 0)`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps while `q` remains true. |
| 27 | Stores or updates a value with `i = q.popleft()`. The expression on the right is evaluated before assignment. |
| 28 | Evaluates or continues `ans.append(i)`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Repeats the enclosed steps using `j in g[i]`. Each iteration updates the loop variables. |
| 30 | Updates a value in place using `indeg[j] -= 1`. |
| 31 | Checks `indeg[j] == 0`. The following branch runs only when this test is true. |
| 32 | Evaluates or continues `q.append(j)`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Ends this function and gives back `ans if len(ans) == numCourses else []`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0210.Course%20Schedule%20II/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Build the prerequisite graph and count incoming edges for each course.
2. Take a course with zero remaining prerequisites, append it to the answer and reduce the counts of its neighbors.
3. If the answer contains every course, return it. Otherwise a cycle prevents a valid order, so return an empty list.

**Example.** For [[1,0]], [0,1] is a valid order.
