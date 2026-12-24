# Course Schedule II — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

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
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `List<Integer>[] g = new List[numCourses]`. The expression on the right is evaluated before assignment. |
| 7 | Evaluates or continues `Arrays.setAll(g, k -> new ArrayList<>());`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Stores or updates a value with `int[] indeg = new int[numCourses]`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(var p : prerequisites) `. Each iteration updates the loop variables. |
| 10 | Stores or updates a value with `int a = p[0], b = p[1]`. The expression on the right is evaluated before assignment. |
| 11 | Evaluates or continues `g[b].add(a);`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Updates a value in place using `++indeg[a]`. |
| 13 | Marks the boundary of a code block. |
| 14 | Stores or updates a value with `Deque<Integer> q = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 15 | Repeats the enclosed steps using `(int i = 0; i < numCourses; ++i) `. Each iteration updates the loop variables. |
| 16 | Checks `(indeg[i] == 0) `. The following branch runs only when this test is true. |
| 17 | Evaluates or continues `q.offer(i);`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Marks the boundary of a code block. |
| 19 | Marks the boundary of a code block. |
| 20 | Stores or updates a value with `int[] ans = new int[numCourses]`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `int cnt = 0`. The expression on the right is evaluated before assignment. |
| 22 | Repeats the enclosed steps while `(!q.isEmpty()) ` remains true. |
| 23 | Stores or updates a value with `int i = q.poll()`. The expression on the right is evaluated before assignment. |
| 24 | Updates a value in place using `ans[cnt++] = i`. |
| 25 | Repeats the enclosed steps using `(int j : g[i]) `. Each iteration updates the loop variables. |
| 26 | Checks `(--indeg[j] == 0) `. The following branch runs only when this test is true. |
| 27 | Evaluates or continues `q.offer(j);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |
| 30 | Marks the boundary of a code block. |
| 31 | Ends this function and gives back `cnt == numCourses ? ans : new int[0]`. |
| 32 | Marks the boundary of a code block. |
| 33 | Marks the boundary of a code block. |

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
