# Substring with Concatenation of All Words — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Find concatenations of all given equal-length words.

## Follow the approach

Scan in word-sized steps and maintain counts inside a moving window.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 6 | Stores or updates a value with `Map<String, Integer> cnt = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 7 | Repeats the enclosed steps using `(var w : words) `. Each iteration updates the loop variables. |
| 8 | Evaluates or continues `cnt.merge(w, 1, Integer::sum);`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Marks the boundary of a code block. |
| 10 | Stores or updates a value with `List<Integer> ans = new ArrayList<>()`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `int m = s.length(), n = words.length, k = words[0].length()`. The expression on the right is evaluated before assignment. |
| 12 | Repeats the enclosed steps using `(int i = 0; i < k; ++i) `. Each iteration updates the loop variables. |
| 13 | Stores or updates a value with `int l = i, r = i`. The expression on the right is evaluated before assignment. |
| 14 | Stores or updates a value with `Map<String, Integer> cnt1 = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 15 | Repeats the enclosed steps while `(r + k <= m) ` remains true. |
| 16 | Stores or updates a value with `var t = s.substring(r, r + k)`. The expression on the right is evaluated before assignment. |
| 17 | Updates a value in place using `r += k`. |
| 18 | Checks `(!cnt.containsKey(t)) `. The following branch runs only when this test is true. |
| 19 | Evaluates or continues `cnt1.clear();`. Read it together with the surrounding lines to see how the result is used. |
| 20 | Stores or updates a value with `l = r`. The expression on the right is evaluated before assignment. |
| 21 | Skips to the next loop iteration. |
| 22 | Marks the boundary of a code block. |
| 23 | Evaluates or continues `cnt1.merge(t, 1, Integer::sum);`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Repeats the enclosed steps while `(cnt1.get(t) > cnt.get(t)) ` remains true. |
| 25 | Stores or updates a value with `String w = s.substring(l, l + k)`. The expression on the right is evaluated before assignment. |
| 26 | Checks `(cnt1.merge(w, -1, Integer::sum) == 0) `. The following branch runs only when this test is true. |
| 27 | Evaluates or continues `cnt1.remove(w);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Marks the boundary of a code block. |
| 29 | Updates a value in place using `l += k`. |
| 30 | Marks the boundary of a code block. |
| 31 | Checks `(r - l == n * k) `. The following branch runs only when this test is true. |
| 32 | Evaluates or continues `ans.add(l);`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Marks the boundary of a code block. |
| 34 | Marks the boundary of a code block. |
| 35 | Marks the boundary of a code block. |
| 36 | Ends this function and gives back `ans`. |
| 37 | Marks the boundary of a code block. |
| 38 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0000-0099/0030.Substring%20with%20Concatenation%20of%20All%20Words/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.
