# Letter Combinations of a Phone Number — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Generate keypad letter combinations.

## Follow the approach

Build one character choice at a time using backtracking.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Stores or updates a value with `private final String[] d = {"abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"}`. The expression on the right is evaluated before assignment. |
| 6 | Evaluates or continues `private String digits;`. Read it together with the surrounding lines to see how the result is used. |
| 7 | Stores or updates a value with `private List<String> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 8 | Stores or updates a value with `private StringBuilder t = new StringBuilder()`. The expression on the right is evaluated before assignment. |
| 10 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 11 | Checks `(digits.length() == 0) `. The following branch runs only when this test is true. |
| 12 | Ends this function and gives back `ans`. |
| 13 | Marks the boundary of a code block. |
| 14 | Stores or updates a value with `this.digits = digits`. The expression on the right is evaluated before assignment. |
| 15 | Evaluates or continues `dfs(0);`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Ends this function and gives back `ans`. |
| 17 | Marks the boundary of a code block. |
| 19 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 20 | Checks `(i >= digits.length()) `. The following branch runs only when this test is true. |
| 21 | Evaluates or continues `ans.add(t.toString());`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Ends this function and gives back `no value`. |
| 23 | Marks the boundary of a code block. |
| 24 | Stores or updates a value with `String s = d[digits.charAt(i) - '2']`. The expression on the right is evaluated before assignment. |
| 25 | Repeats the enclosed steps using `(char c : s.toCharArray()) `. Each iteration updates the loop variables. |
| 26 | Evaluates or continues `t.append(c);`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Evaluates or continues `dfs(i + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Evaluates or continues `t.deleteCharAt(t.length() - 1);`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Marks the boundary of a code block. |
| 30 | Marks the boundary of a code block. |
| 31 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0017.Letter%20Combinations%20of%20a%20Phone%20Number/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Map each digit from 2 through 9 to its letters.
2. Build a partial string by choosing one letter for the current digit and recursing to the next digit.
3. When all digits are used, save the string. Undo each choice before trying the next letter.

**Example.** For 23, choosing one letter from abc and one from def produces nine strings.
