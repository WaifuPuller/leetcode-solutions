# Evaluate Division — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Evaluate ratios between variables.

## Follow the approach

Build a weighted graph and multiply edge ratios along a connecting path.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Evaluates or continues `private Map<String, String> p;`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `private Map<String, Double> w;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `public double[] calcEquation(`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `List<List<String>> equations, double[] values, List<List<String>> queries) {`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Stores or updates a value with `int n = equations.size()`. The expression on the right is evaluated before assignment. |
| 11 | Stores or updates a value with `p = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `w = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 13 | Repeats the enclosed steps using `(List<String> e : equations) `. Each iteration updates the loop variables. |
| 14 | Evaluates or continues `p.put(e.get(0), e.get(0));`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Evaluates or continues `p.put(e.get(1), e.get(1));`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Evaluates or continues `w.put(e.get(0), 1.0);`. Read it together with the surrounding lines to see how the result is used. |
| 17 | Evaluates or continues `w.put(e.get(1), 1.0);`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Marks the boundary of a code block. |
| 19 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 20 | Stores or updates a value with `List<String> e = equations.get(i)`. The expression on the right is evaluated before assignment. |
| 21 | Stores or updates a value with `String a = e.get(0), b = e.get(1)`. The expression on the right is evaluated before assignment. |
| 22 | Stores or updates a value with `String pa = find(a), pb = find(b)`. The expression on the right is evaluated before assignment. |
| 23 | Checks `(Objects.equals(pa, pb)) `. The following branch runs only when this test is true. |
| 24 | Skips to the next loop iteration. |
| 25 | Marks the boundary of a code block. |
| 26 | Evaluates or continues `p.put(pa, pb);`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Evaluates or continues `w.put(pa, w.get(b) * values[i] / w.get(a));`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Marks the boundary of a code block. |
| 29 | Stores or updates a value with `int m = queries.size()`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `double[] ans = new double[m]`. The expression on the right is evaluated before assignment. |
| 31 | Repeats the enclosed steps using `(int i = 0; i < m; ++i) `. Each iteration updates the loop variables. |
| 32 | Stores or updates a value with `String c = queries.get(i).get(0), d = queries.get(i).get(1)`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `ans[i] = !p.containsKey(c) \\|\\| !p.containsKey(d) \\|\\| !Objects.equals(find(c), find(d))`. The expression on the right is evaluated before assignment. |
| 34 | Evaluates or continues `? -1.0`. Read it together with the surrounding lines to see how the result is used. |
| 35 | Evaluates or continues `: w.get(c) / w.get(d);`. Read it together with the surrounding lines to see how the result is used. |
| 36 | Marks the boundary of a code block. |
| 37 | Ends this function and gives back `ans`. |
| 38 | Marks the boundary of a code block. |
| 40 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 41 | Checks `(!Objects.equals(p.get(x), x)) `. The following branch runs only when this test is true. |
| 42 | Stores or updates a value with `String origin = p.get(x)`. The expression on the right is evaluated before assignment. |
| 43 | Evaluates or continues `p.put(x, find(p.get(x)));`. Read it together with the surrounding lines to see how the result is used. |
| 44 | Evaluates or continues `w.put(x, w.get(x) * w.get(origin));`. Read it together with the surrounding lines to see how the result is used. |
| 45 | Marks the boundary of a code block. |
| 46 | Ends this function and gives back `p.get(x)`. |
| 47 | Marks the boundary of a code block. |
| 48 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0399.Evaluate%20Division/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Represent each variable by a parent and a weight relating it to its parent.
2. Find and compress parent paths while multiplying weights. Merge the roots of variables in each known equation using the given ratio.
3. For a query, return -1 if either variable is unknown or their roots differ. Otherwise divide their weights.

**Example.** If a/b = 2 and b/c = 3, then a/c = 6.
