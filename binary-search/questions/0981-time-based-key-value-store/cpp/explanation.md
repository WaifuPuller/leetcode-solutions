# Time Based Key-Value Store — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Store values by key and timestamp.

## Follow the approach

Keep timestamped values in order and binary-search the latest time no later than the query.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Evaluates or continues `TimeMap() {`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Marks the boundary of a code block. |
| 10 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 11 | Evaluates or continues `ktv[key].emplace_back(timestamp, value);`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Marks the boundary of a code block. |
| 14 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 15 | Stores or updates a value with `auto& pairs = ktv[key]`. The expression on the right is evaluated before assignment. |
| 16 | Stores or updates a value with `pair<int, string> p = {timestamp, string({127})}`. The expression on the right is evaluated before assignment. |
| 17 | Stores or updates a value with `auto i = upper_bound(pairs.begin(), pairs.end(), p)`. The expression on the right is evaluated before assignment. |
| 18 | Ends this function and gives back `i == pairs.begin() ? "" : (i - 1)->second`. |
| 19 | Marks the boundary of a code block. |
| 21 | Sets the visibility of the members that follow. |
| 22 | Evaluates or continues `unordered_map<string, vector<pair<int, string>>> ktv;`. Read it together with the surrounding lines to see how the result is used. |
| 23 | Marks the boundary of a code block. |
| 25 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Evaluates or continues `* Your TimeMap object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 27 | Stores or updates a value with `* TimeMap* obj = new TimeMap()`. The expression on the right is evaluated before assignment. |
| 28 | Evaluates or continues `* obj->set(key,value,timestamp);`. Read it together with the surrounding lines to see how the result is used. |
| 29 | Stores or updates a value with `* string param_2 = obj->get(key,timestamp)`. The expression on the right is evaluated before assignment. |
| 30 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0900-0999/0981.Time%20Based%20Key-Value%20Store/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Keep a separate list of timestamp and value pairs for each key.
2. Set appends a pair. The problem guarantees increasing timestamps for a key.
3. Get searches for the last timestamp at most the requested time. Return its value, or an empty string if no such pair exists.

**Example.** For values at times 1 and 4, a lookup at time 3 returns the value from time 1.
