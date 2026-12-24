# Course Schedule II — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Return a valid course order.

## Follow the approach

Use prerequisite counts and a queue to build a topological ordering.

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
| 21 | Evaluates or continues `vector<int> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Repeats the enclosed steps while `(!q.empty()) ` remains true. |
| 23 | Stores or updates a value with `int i = q.front()`. The expression on the right is evaluated before assignment. |
| 24 | Evaluates or continues `q.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Evaluates or continues `ans.push_back(i);`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Repeats the enclosed steps using `(int j : g[i]) `. Each iteration updates the loop variables. |
| 27 | Checks `(--indeg[j] == 0) `. The following branch runs only when this test is true. |
| 28 | Evaluates or continues `q.push(j);`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Marks the boundary of a code block. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |
| 32 | Ends this function and gives back `ans.size() == numCourses ? ans : vector<int>()`. |
| 33 | Marks the boundary of a code block. |
| 34 | Marks the boundary of a code block. |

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
