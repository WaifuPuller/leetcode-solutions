# Snapshot Array — cpp

C++ uses braces for blocks. Types such as int and vector describe the kind of value stored.

## Start with the problem

Support snapshots of an array.

## Follow the approach

Store per-index changes by snapshot ID and search for the latest applicable change.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | A comment for the reader. The program does not execute it. |
| 3 | Makes names from a library or namespace available to the solution. |
| 5 | Defines a type that groups related data and operations. |
| 6 | Sets the visibility of the members that follow. |
| 7 | Evaluates or continues `SnapshotArray(int length) {`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Evaluates or continues `arr.resize(length);`. Read it together with the surrounding lines to see how the result is used. |
| 9 | Marks the boundary of a code block. |
| 11 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 12 | Evaluates or continues `arr[index].emplace_back(i, val);`. Read it together with the surrounding lines to see how the result is used. |
| 13 | Marks the boundary of a code block. |
| 15 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 16 | Ends this function and gives back `i++`. |
| 17 | Marks the boundary of a code block. |
| 19 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 20 | Stores or updates a value with `auto it = upper_bound(arr[index].begin(), arr[index].end(), make_pair(snap_id, INT_MAX))`. The expression on the right is evaluated before assignment. |
| 21 | Ends this function and gives back `it == arr[index].begin() ? 0 : prev(it)->second`. |
| 22 | Marks the boundary of a code block. |
| 24 | Sets the visibility of the members that follow. |
| 25 | Evaluates or continues `vector<vector<pair<int, int>>> arr;`. Read it together with the surrounding lines to see how the result is used. |
| 26 | Stores or updates a value with `int i = 0`. The expression on the right is evaluated before assignment. |
| 27 | Marks the boundary of a code block. |
| 29 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 30 | Evaluates or continues `* Your SnapshotArray object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 31 | Stores or updates a value with `* SnapshotArray* obj = new SnapshotArray(length)`. The expression on the right is evaluated before assignment. |
| 32 | Evaluates or continues `* obj->set(index,val);`. Read it together with the surrounding lines to see how the result is used. |
| 33 | Stores or updates a value with `* int param_2 = obj->snap()`. The expression on the right is evaluated before assignment. |
| 34 | Stores or updates a value with `* int param_3 = obj->get(index,snap_id)`. The expression on the right is evaluated before assignment. |
| 35 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1100-1199/1146.Snapshot%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Keep a history of snapshot IDs and values for each array index.
2. Set records the current snapshot ID with the new value. Snap returns that ID and advances the counter.
3. Get searches the index history for the latest ID at most the requested snapshot ID. Return 0 if there is no entry.

**Example.** If index 0 is set to 5 before snapshot 0 and later to 8, reading snapshot 0 still returns 5.
