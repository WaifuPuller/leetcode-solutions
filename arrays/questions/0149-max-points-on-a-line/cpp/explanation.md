# Max Points on a Line — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the maximum number of collinear points.

## Follow the approach

Count matching slopes from each anchor point using reduced direction pairs.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Ends this function and gives back `b == 0 ? a : gcd(b, a % b)`. |
| 9 | Marks the boundary of a code block. |
| 10 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 11 | Stores or updates a value with `int n = points.size()`. The expression on the right is evaluated before assignment. |
| 12 | Stores or updates a value with `int ans = 1`. The expression on the right is evaluated before assignment. |
| 13 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 14 | Stores or updates a value with `int x1 = points[i][0], y1 = points[i][1]`. The expression on the right is evaluated before assignment. |
| 15 | Evaluates or continues `unordered_map<string, int> cnt;`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Repeats the enclosed steps using `(int j = i + 1; j < n; ++j) `. Each iteration updates the loop variables. |
| 17 | Stores or updates a value with `int x2 = points[j][0], y2 = points[j][1]`. The expression on the right is evaluated before assignment. |
| 18 | Stores or updates a value with `int dx = x2 - x1, dy = y2 - y1`. The expression on the right is evaluated before assignment. |
| 19 | Stores or updates a value with `int g = gcd(dx, dy)`. The expression on the right is evaluated before assignment. |
| 20 | Stores or updates a value with `string k = to_string(dx / g) + "." + to_string(dy / g)`. The expression on the right is evaluated before assignment. |
| 21 | Updates a value in place using `cnt[k]++`. |
| 22 | Stores or updates a value with `ans = max(ans, cnt[k] + 1)`. The expression on the right is evaluated before assignment. |
| 23 | Marks the boundary of a code block. |
| 24 | Marks the boundary of a code block. |
| 25 | Ends this function and gives back `ans`. |
| 26 | Marks the boundary of a code block. |
| 27 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0100-0199/0149.Max%20Points%20on%20a%20Line/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Choose one point as an anchor and compute the coordinate difference to each later point.
2. Divide both differences by their greatest common divisor to give the line direction a consistent representation.
3. Count identical directions from the anchor. Add one for the anchor and keep the largest count.

**Example.** For (0,0), (1,1), (2,2), both directions reduce to (1,1), giving three points.
