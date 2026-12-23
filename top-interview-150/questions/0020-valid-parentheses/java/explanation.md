# Valid Parentheses — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Check whether brackets are correctly nested.

## Follow the approach

Push opening brackets and match each closing bracket against the stack top.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `Deque<Character> stk = new ArrayDeque<>()`. The expression on the right is evaluated before assignment. |
| 7 | Stores or updates a value with `Map<Character, Character> d = new HashMap<>(3)`. The expression on the right is evaluated before assignment. |
| 8 | Evaluates or continues `d.put('(', ')');`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `d.put('[', ']');`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Evaluates or continues `d.put('{', '}');`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Repeats the enclosed steps using `(char c : s.toCharArray()) `. Each iteration updates the loop variables. |
| 12 | Checks `(d.containsKey(c)) `. The following branch runs only when this test is true. |
| 13 | Evaluates or continues `stk.push(d.get(c));`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Evaluates or continues `} else if (stk.isEmpty() \\|\\| stk.pop() != c) {`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Ends this function and gives back `false`. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |
| 18 | Ends this function and gives back `stk.isEmpty()`. |
| 19 | Marks the boundary of a code block. |
| 20 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0020.Valid%20Parentheses/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
