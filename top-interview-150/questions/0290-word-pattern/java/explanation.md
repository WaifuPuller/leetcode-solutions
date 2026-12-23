# Word Pattern — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Check whether words follow a character pattern.

## Follow the approach

Map characters to words and enforce the reverse mapping too.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `String[] ws = s.split(" ")`. The expression on the right is evaluated before assignment. |
| 7 | Checks `(pattern.length() != ws.length) `. The following branch runs only when this test is true. |
| 8 | Ends this function and gives back `false`. |
| 9 | Marks the boundary of a code block. |
| 10 | Stores or updates a value with `Map<Character, String> d1 = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `Map<String, Character> d2 = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps using `(int i = 0; i < ws.length; ++i) `. Each iteration updates the loop variables. |
| 13 | Stores or updates a value with `char a = pattern.charAt(i)`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `String b = ws[i]`. The expression on the right is evaluated before assignment. |
| 15 | Checks `(!d1.getOrDefault(a, b).equals(b) \\|\\| d2.getOrDefault(b, a) != a) `. The following branch runs only when this test is true. |
| 16 | Ends this function and gives back `false`. |
| 17 | Marks the boundary of a code block. |
| 18 | Evaluates or continues `d1.put(a, b);`. Read it together with the surrounding lines to see how the result is used. |
| 19 | Evaluates or continues `d2.put(b, a);`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Marks the boundary of a code block. |
| 21 | Ends this function and gives back `true`. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0200-0299/0290.Word%20Pattern/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
