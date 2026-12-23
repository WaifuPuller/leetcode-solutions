# Same Tree — python3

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
| 17 | A comment for the reader. The program does not execute it. |
| 18 | A comment for the reader. The program does not execute it. |
| 19 | A comment for the reader. The program does not execute it. |
| 20 | A comment for the reader. The program does not execute it. |
| 21 | A comment for the reader. The program does not execute it. |
| 22 | A comment for the reader. The program does not execute it. |
| 23 | Defines a type that groups related data and operations. |
| 24 | Defines the function `isSameTree` and names the values it receives. |
| 25 | Checks `p == q`. The following branch runs only when this test is true. |
| 26 | Ends this function and gives back `True`. |
| 27 | Checks `p is None or q is None`. The following branch runs only when this test is true. |
| 28 | Ends this function and gives back `False`. |
| 29 | Stores or updates a value with `q1, q2 = deque([p]), deque([q])`. The expression on the right is evaluated before assignment. |
| 30 | Repeats the enclosed steps while `q1 and q2` remains true. |
| 31 | Stores or updates a value with `a, b = q1.popleft(), q2.popleft()`. The expression on the right is evaluated before assignment. |
| 32 | Checks `a.val != b.val`. The following branch runs only when this test is true. |
| 33 | Ends this function and gives back `False`. |
| 34 | Stores or updates a value with `la, ra = a.left, a.right`. The expression on the right is evaluated before assignment. |
| 35 | Stores or updates a value with `lb, rb = b.left, b.right`. The expression on the right is evaluated before assignment. |
| 36 | Checks `(la and not lb) or (lb and not la)`. The following branch runs only when this test is true. |
| 37 | Ends this function and gives back `False`. |
| 38 | Checks `(ra and not rb) or (rb and not ra)`. The following branch runs only when this test is true. |
| 39 | Ends this function and gives back `False`. |
| 40 | Checks `la`. The following branch runs only when this test is true. |
| 41 | Evaluates or continues `q1.append(la)`. Read it together with the surrounding lines to see how the result is used. |
| 42 | Evaluates or continues `q2.append(lb)`. Read it together with the surrounding lines to see how the result is used. |
| 43 | Checks `ra`. The following branch runs only when this test is true. |
| 44 | Evaluates or continues `q1.append(ra)`. Read it together with the surrounding lines to see how the result is used. |
| 45 | Evaluates or continues `q2.append(rb)`. Read it together with the surrounding lines to see how the result is used. |
| 46 | Ends this function and gives back `True`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0100.Same%20Tree/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
