# Find K Pairs with Smallest Sums — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Find the k pairs with the smallest sums.

## Follow the approach

Use a min-heap to explore pairs in increasing sum order.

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
| 8 | Stores or updates a value with `auto cmp = [&nums1, &nums2](const pair<int, int>& a, const pair<int, int>& b) {`. The expression on the right is evaluated before assignment. |
| 9 | Ends this function and gives back `nums1[a.first] + nums2[a.second] > nums1[b.first] + nums2[b.second]`. |
| 10 | Marks the boundary of a code block. |
| 12 | Stores or updates a value with `int m = nums1.size()`. The expression on the right is evaluated before assignment. |
| 13 | Stores or updates a value with `int n = nums2.size()`. The expression on the right is evaluated before assignment. |
| 14 | Evaluates or continues `vector<vector<int>> ans;`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Evaluates or continues `priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)> pq(cmp);`. Read it together with the surrounding lines to see how the result is used. |
| 16 | Repeats the enclosed steps using `(int i = 0; i < min(k, m); i++)`. Each iteration updates the loop variables. |
| 17 | Evaluates or continues `pq.emplace(i, 0);`. Read it together with the surrounding lines to see how the result is used. |
| 18 | Repeats the enclosed steps while `(k-- && !pq.empty()) ` remains true. |
| 19 | Stores or updates a value with `auto [x, y] = pq.top()`. The expression on the right is evaluated before assignment. |
| 20 | Evaluates or continues `pq.pop();`. Read it together with the surrounding lines to see how the result is used. |
| 21 | Evaluates or continues `ans.emplace_back(initializer_list<int>{nums1[x], nums2[y]});`. Read it together with the surrounding lines to see how the result is used. |
| 22 | Checks `(y + 1 < n)`. The following branch runs only when this test is true. |
| 23 | Evaluates or continues `pq.emplace(x, y + 1);`. Read it together with the surrounding lines to see how the result is used. |
| 24 | Marks the boundary of a code block. |
| 26 | Ends this function and gives back `ans`. |
| 27 | Marks the boundary of a code block. |
| 28 | Marks the boundary of a code block. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0300-0399/0373.Find%20K%20Pairs%20with%20Smallest%20Sums/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Conceptual walkthrough

These steps describe the Python 3 reference approach. Compare the adjacent code for language-specific implementation details.

1. Treat each first-array value paired with the second array as a sorted row of sums.
2. Put the first pair of each relevant row in a min-heap, storing its indices.
3. Pop the smallest sum, record its pair and push the next pair in that row. Stop after k pairs or an empty heap.

**Example.** For [1,7] and [2,4], the first two pairs are [1,2] and [1,4].
