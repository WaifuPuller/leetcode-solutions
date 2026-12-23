# Random Pick with Weight — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Pick an index with probability proportional to its weight.

## Follow the approach

Build prefix sums and binary-search a randomly chosen cumulative weight.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Evaluates or continues `vector<int> s;`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Evaluates or continues `Solution(vector<int>& w) {`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Stores or updates a value with `int n = w.size()`. The expression on the right is evaluated before assignment. |
| 11 | Evaluates or continues `s.resize(n + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) s[i + 1] = s[i] + w[i];`. Each iteration updates the loop variables. |
| 13 | Marks the boundary of a code block. |
| 15 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 16 | Stores or updates a value with `int n = s.size()`. The expression on the right is evaluated before assignment. |
| 17 | Stores or updates a value with `int x = 1 + rand() % s[n - 1]`. The expression on the right is evaluated before assignment. |
| 18 | Stores or updates a value with `int left = 1, right = n - 1`. The expression on the right is evaluated before assignment. |
| 19 | Repeats the enclosed steps while `(left < right) ` remains true. |
| 20 | Stores or updates a value with `int mid = left + right >> 1`. The expression on the right is evaluated before assignment. |
| 21 | Checks `(s[mid] >= x)`. The following branch runs only when this test is true. |
| 22 | Stores or updates a value with `right = mid`. The expression on the right is evaluated before assignment. |
| 23 | Runs the alternative branch when the preceding condition was false. |
| 24 | Stores or updates a value with `left = mid + 1`. The expression on the right is evaluated before assignment. |
| 25 | Marks the boundary of a code block. |
| 26 | Ends this function and gives back `left - 1`. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |
| 30 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Evaluates or continues `* Your Solution object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 32 | Stores or updates a value with `* Solution* obj = new Solution(w)`. The expression on the right is evaluated before assignment. |
| 33 | Stores or updates a value with `* int param_1 = obj->pickIndex()`. The expression on the right is evaluated before assignment. |
| 34 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0500-0599/0528.Random%20Pick%20with%20Weight/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Build running totals of the positive weights. Each index receives a consecutive range of random numbers.
2. Draw an integer from 1 through the total weight.
3. Search for the first running total at least that integer and return the corresponding zero-based index.

**Example.** For weights [1, 3], random number 1 picks index 0 and numbers 2 through 4 pick index 1.
