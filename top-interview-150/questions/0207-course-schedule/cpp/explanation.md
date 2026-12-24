# Course Schedule — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Determine whether all courses can be completed.

## Follow the approach

Topologically remove courses with no remaining prerequisites and detect a cycle.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Evaluates or continues `vector<vector<int>> g(numCourses);`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `vector<int> indeg(numCourses);`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Repeats the enclosed steps using `(auto& p : prerequisites) `. Each iteration updates the loop variables. |
| 11 | Stores or updates a value with `int a = p[0], b = p[1]`. The expression on the right is evaluated before assignment. |
| 12 | Evaluates or continues `g[b].push_back(a);`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Updates a value in place using `++indeg[a]`. |
| 14 | Marks the boundary of a code block. |
| 15 | Evaluates or continues `queue<int> q;`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Repeats the enclosed steps using `(int i = 0; i < numCourses; ++i) `. Each iteration updates the loop variables. |
| 17 | Checks `(indeg[i] == 0) `. The following branch runs only when this test is true. |
| 18 | Evaluates or continues `q.push(i);`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |
| 21 | Repeats the enclosed steps while `(!q.empty()) ` remains true. |
| 22 | Stores or updates a value with `int i = q.front()`. The expression on the right is evaluated before assignment. |
| 23 | Evaluates or continues `q.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 24 | A comment for the reader. The program does not execute it. |
| 25 | Repeats the enclosed steps using `(int j : g[i]) `. Each iteration updates the loop variables. |
| 26 | Checks `(--indeg[j] == 0) `. The following branch runs only when this test is true. |
| 27 | Evaluates or continues `q.push(j);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Marks the boundary of a code block. |
| 29 | Marks the boundary of a code block. |
| 30 | Marks the boundary of a code block. |
| 31 | Ends this function and gives back `numCourses == 0`. |
| 32 | Marks the boundary of a code block. |
| 33 | Marks the boundary of a code block. |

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
