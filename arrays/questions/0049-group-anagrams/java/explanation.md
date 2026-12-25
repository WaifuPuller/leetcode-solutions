# Group Anagrams — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Group words that are anagrams.

## Follow the approach

Use the sorted letters or a frequency tuple as the group key.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `Map<String, List<String>> d = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(String s : strs) `. Each iteration updates the loop variables. |
| 8 | Stores or updates a value with `int[] cnt = new int[26]`. The expression on the right is evaluated before assignment. |
| 9 | Repeats the enclosed steps using `(int i = 0; i < s.length(); ++i) `. Each iteration updates the loop variables. |
| 10 | Updates a value in place using `++cnt[s.charAt(i) - 'a']`. |
| 11 | Marks the boundary of a code block. |
| 12 | Stores or updates a value with `StringBuilder sb = new StringBuilder()`. The expression on the right is evaluated before assignment. |
| 13 | Repeats the enclosed steps using `(int i = 0; i < 26; ++i) `. Each iteration updates the loop variables. |
| 14 | Checks `(cnt[i] > 0) `. The following branch runs only when this test is true. |
| 15 | Evaluates or continues `sb.append((char) ('a' + i)).append(cnt[i]);`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Marks the boundary of a code block. |
| 17 | Marks the boundary of a code block. |
| 18 | Stores or updates a value with `String k = sb.toString()`. The expression on the right is evaluated before assignment. |
| 19 | Evaluates or continues `d.computeIfAbsent(k, key -> new ArrayList<>()).add(s);`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Marks the boundary of a code block. |
| 21 | Ends this function and gives back `new ArrayList<>(d.values())`. |
| 22 | Marks the boundary of a code block. |
| 23 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0049.Group%20Anagrams/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
