# Time Based Key-Value Store — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Store values by key and timestamp.

## Follow the approach

Keep timestamped values in order and binary-search the latest time no later than the query.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Stores or updates a value with `private Map<String, TreeMap<Integer, String>> ktv = new HashMap<>()`. The expression on the right is evaluated before assignment. |
| 7 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 8 | Marks the boundary of a code block. |
| 10 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 11 | Evaluates or continues `ktv.computeIfAbsent(key, k -> new TreeMap<>()).put(timestamp, value);`. Read it together with the surrounding lines to see how the result is used. |
| 12 | Marks the boundary of a code block. |
| 14 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 15 | Checks `(!ktv.containsKey(key)) `. The following branch runs only when this test is true. |
| 16 | Ends this function and gives back `""`. |
| 17 | Marks the boundary of a code block. |
| 18 | Stores or updates a value with `var tv = ktv.get(key)`. The expression on the right is evaluated before assignment. |
| 19 | Stores or updates a value with `Integer t = tv.floorKey(timestamp)`. The expression on the right is evaluated before assignment. |
| 20 | Ends this function and gives back `t == null ? "" : tv.get(t)`. |
| 21 | Marks the boundary of a code block. |
| 22 | Marks the boundary of a code block. |
| 24 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 25 | Evaluates or continues `* Your TimeMap object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Stores or updates a value with `* TimeMap obj = new TimeMap()`. The expression on the right is evaluated before assignment. |
| 27 | Evaluates or continues `* obj.set(key,value,timestamp);`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Stores or updates a value with `* String param_2 = obj.get(key,timestamp)`. The expression on the right is evaluated before assignment. |
| 29 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use a sample from the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/0900-0999/0981.Time%20Based%20Key-Value%20Store/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Keep a separate list of timestamp and value pairs for each key.
2. Set appends a pair. The problem guarantees increasing timestamps for a key.
3. Get searches for the last timestamp at most the requested time. Return its value, or an empty string if no such pair exists.

**Example.** For values at times 1 and 4, a lookup at time 3 returns the value from time 1.
