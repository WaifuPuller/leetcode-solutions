# Same Tree — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Check whether two trees are identical.

## Follow the approach

Compare node values and recursively compare corresponding children.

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
| 20 | Defines the function `isSameTree` and names the values it receives. |
| 21 | Checks `p == q`. The following branch runs only when this test is true. |
| 22 | Ends this function and gives back `True`. |
| 23 | Checks `p is None or q is None`. The following branch runs only when this test is true. |
| 24 | Ends this function and gives back `False`. |
| 25 | Stores or updates a value with `q1, q2 = (deque([p]), deque([q]))`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps while `q1 and q2` remains true. |
| 27 | Stores or updates a value with `a, b = (q1.popleft(), q2.popleft())`. The expression on the right is evaluated before assignment. |
| 28 | Checks `a.val != b.val`. The following branch runs only when this test is true. |
| 29 | Ends this function and gives back `False`. |
| 30 | Stores or updates a value with `la, ra = (a.left, a.right)`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `lb, rb = (b.left, b.right)`. The expression on the right is evaluated before assignment. |
| 32 | Checks `la and (not lb) or (lb and (not la))`. The following branch runs only when this test is true. |
| 33 | Ends this function and gives back `False`. |
| 34 | Checks `ra and (not rb) or (rb and (not ra))`. The following branch runs only when this test is true. |
| 35 | Ends this function and gives back `False`. |
| 36 | Checks `la`. The following branch runs only when this test is true. |
| 37 | Evaluates or continues `q1.append(la)`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Evaluates or continues `q2.append(lb)`. Read it together with the surrounding lines to see how the result is used. |
| 39 | Checks `ra`. The following branch runs only when this test is true. |
| 40 | Evaluates or continues `q1.append(ra)`. Read it together with the surrounding lines to see how the result is used. |
| 41 | Evaluates or continues `q2.append(rb)`. Read it together with the surrounding lines to see how the result is used. |
| 42 | Ends this function and gives back `True`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0100.Same%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
