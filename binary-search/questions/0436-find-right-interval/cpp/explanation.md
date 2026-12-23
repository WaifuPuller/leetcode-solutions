# Find Right Interval — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

For each interval find the earliest start at least its end.

## Follow the approach

Sort starts with their original indices, then search for each end.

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
| 8 | Stores or updates a value with `int n = intervals.size()`. The expression on the right is evaluated before assignment. |
| 9 | Evaluates or continues `vector<pair<int, int>> arr;`. Read it together with the surrounding lines to see how the result is used. |
| 10 | Repeats the enclosed steps using `(int i = 0; i < n; ++i) `. Each iteration updates the loop variables. |
| 11 | Evaluates or continues `arr.emplace_back(intervals[i][0], i);`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Marks the boundary of a code block. |
| 13 | Evaluates or continues `sort(arr.begin(), arr.end());`. Read it together with the surrounding lines to see how the result is used. |
| 14 | Evaluates or continues `vector<int> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Repeats the enclosed steps using `(auto& e : intervals) `. Each iteration updates the loop variables. |
| 16 | Stores or updates a value with `int j = lower_bound(arr.begin(), arr.end(), make_pair(e[1], -1)) - arr.begin()`. The expression on the right is evaluated before assignment. |
| 17 | Evaluates or continues `ans.push_back(j == n ? -1 : arr[j].second);`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Marks the boundary of a code block. |
| 19 | Ends this function and gives back `ans`. |
| 20 | Marks the boundary of a code block. |
| 21 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0400-0499/0436.Find%20Right%20Interval/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Pair each interval start with its original index, then sort these pairs by start.
2. For each interval, search for the first start at least as large as its end.
3. If a start exists, put its original index in the answer. Otherwise leave -1.

**Example.** For [[1, 2], [2, 3]], the first interval points to index 1 and the second has no right interval.
