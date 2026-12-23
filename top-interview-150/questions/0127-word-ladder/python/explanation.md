# Word Ladder — python

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the shortest word transformation sequence.

## Follow the approach

Breadth-first search words reachable by changing one letter.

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
| 20 | Defines the function `ladderLength` and names the values it receives. |
| 22 | Defines the function `extend` and names the values it receives. |
| 23 | Repeats the enclosed steps using `_ in range(len(q))`. Each iteration updates the loop variables. |
| 24 | Stores or updates a value with `s = q.popleft()`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `step = m1[s]`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `s = list(s)`. The expression on the right is evaluated before assignment. |
| 27 | Repeats the enclosed steps using `i in range(len(s))`. Each iteration updates the loop variables. |
| 28 | Stores or updates a value with `ch = s[i]`. The expression on the right is evaluated before assignment. |
| 29 | Repeats the enclosed steps using `j in range(26)`. Each iteration updates the loop variables. |
| 30 | Stores or updates a value with `s[i] = chr(ord('a') + j)`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `t = ''.join(s)`. The expression on the right is evaluated before assignment. |
| 32 | Checks `t in m1 or t not in words`. The following branch runs only when this test is true. |
| 33 | Skips to the next loop iteration. |
| 34 | Checks `t in m2`. The following branch runs only when this test is true. |
| 35 | Ends this function and gives back `step + 1 + m2[t]`. |
| 36 | Stores or updates a value with `m1[t] = step + 1`. The expression on the right is evaluated before assignment. |
| 37 | Evaluates or continues `q.append(t)`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Stores or updates a value with `s[i] = ch`. The expression on the right is evaluated before assignment. |
| 39 | Ends this function and gives back `-1`. |
| 40 | Stores or updates a value with `words = set(wordList)`. The expression on the right is evaluated before assignment. |
| 41 | Checks `endWord not in words`. The following branch runs only when this test is true. |
| 42 | Ends this function and gives back `0`. |
| 43 | Stores or updates a value with `q1, q2 = (deque([beginWord]), deque([endWord]))`. The expression on the right is evaluated before assignment. |
| 44 | Stores or updates a value with `m1, m2 = ({beginWord: 0}, {endWord: 0})`. The expression on the right is evaluated before assignment. |
| 45 | Repeats the enclosed steps while `q1 and q2` remains true. |
| 46 | Stores or updates a value with `t = extend(m1, m2, q1) if len(q1) <= len(q2) else extend(m2, m1, q2)`. The expression on the right is evaluated before assignment. |
| 47 | Checks `t != -1`. The following branch runs only when this test is true. |
| 48 | Ends this function and gives back `t + 1`. |
| 49 | Ends this function and gives back `0`. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0127.Word%20Ladder/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
