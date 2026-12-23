# Text Justification — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Format words into fully justified lines.

## Follow the approach

Pack words greedily, then distribute spaces from left to right.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `List<String> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(int i = 0, n = words.length; i < n;) `. Each iteration updates the loop variables. |
| 8 | Stores or updates a value with `List<String> t = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `t.add(words[i]);`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Stores or updates a value with `int cnt = words[i].length()`. The expression on the right is evaluated before assignment. |
| 11 | Updates a value in place using `++i`. |
| 12 | Repeats the enclosed steps while `(i < n && cnt + 1 + words[i].length() <= maxWidth) ` remains true. |
| 13 | Updates a value in place using `cnt += 1 + words[i].length()`. |
| 14 | Updates a value in place using `t.add(words[i++])`. |
| 15 | Marks the boundary of a code block. |
| 16 | Checks `(i == n \\|\\| t.size() == 1) `. The following branch runs only when this test is true. |
| 17 | Stores or updates a value with `String left = String.join(" ", t)`. The expression on the right is evaluated before assignment. |
| 18 | Stores or updates a value with `String right = " ".repeat(maxWidth - left.length())`. The expression on the right is evaluated before assignment. |
| 19 | Evaluates or continues `ans.add(left + right);`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Skips to the next loop iteration. |
| 21 | Marks the boundary of a code block. |
| 22 | Stores or updates a value with `int spaceWidth = maxWidth - (cnt - t.size() + 1)`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `int w = spaceWidth / (t.size() - 1)`. The expression on the right is evaluated before assignment. |
| 24 | Stores or updates a value with `int m = spaceWidth % (t.size() - 1)`. The expression on the right is evaluated before assignment. |
| 25 | Stores or updates a value with `StringBuilder row = new StringBuilder()`. The expression on the right is evaluated before assignment. |
| 26 | Repeats the enclosed steps using `(int j = 0; j < t.size() - 1; ++j) `. Each iteration updates the loop variables. |
| 27 | Evaluates or continues `row.append(t.get(j));`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Evaluates or continues `row.append(" ".repeat(w + (j < m ? 1 : 0)));`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Marks the boundary of a code block. |
| 30 | Evaluates or continues `row.append(t.get(t.size() - 1));`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Evaluates or continues `ans.add(row.toString());`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Marks the boundary of a code block. |
| 33 | Ends this function and gives back `ans`. |
| 34 | Marks the boundary of a code block. |
| 35 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0068.Text%20Justification/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
