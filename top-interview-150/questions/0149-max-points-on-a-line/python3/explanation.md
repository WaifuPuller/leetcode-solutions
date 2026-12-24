# Max Points on a Line — python3

Python uses indentation to group statements. A variable is a name for a value, and a function is a reusable block of steps.

## Start with the problem

Find the maximum number of collinear points.

## Follow the approach

Count matching slopes from each anchor point using reduced direction pairs.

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
| 17 | Defines a type that groups related data and operations. |
| 18 | Defines the function `maxPoints` and names the values it receives. |
| 19 | Defines the function `gcd` and names the values it receives. |
| 20 | Ends this function and gives back `a if b == 0 else gcd(b, a % b)`. |
| 22 | Stores or updates a value with `n = len(points)`. The expression on the right is evaluated before assignment. |
| 23 | Stores or updates a value with `ans = 1`. The expression on the right is evaluated before assignment. |
| 24 | Repeats the enclosed steps using `i in range(n)`. Each iteration updates the loop variables. |
| 25 | Stores or updates a value with `x1, y1 = points[i]`. The expression on the right is evaluated before assignment. |
| 26 | Stores or updates a value with `cnt = Counter()`. The expression on the right is evaluated before assignment. |
| 27 | Repeats the enclosed steps using `j in range(i + 1, n)`. Each iteration updates the loop variables. |
| 28 | Stores or updates a value with `x2, y2 = points[j]`. The expression on the right is evaluated before assignment. |
| 29 | Stores or updates a value with `dx, dy = x2 - x1, y2 - y1`. The expression on the right is evaluated before assignment. |
| 30 | Stores or updates a value with `g = gcd(dx, dy)`. The expression on the right is evaluated before assignment. |
| 31 | Stores or updates a value with `k = (dx // g, dy // g)`. The expression on the right is evaluated before assignment. |
| 32 | Updates a value in place using `cnt[k] += 1`. |
| 33 | Stores or updates a value with `ans = max(ans, cnt[k] + 1)`. The expression on the right is evaluated before assignment. |
| 34 | Ends this function and gives back `ans`. |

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
