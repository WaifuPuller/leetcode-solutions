# Snapshot Array — java

Java groups methods and data into classes. Braces mark blocks and semicolons end most statements.

## Start with the problem

Support snapshots of an array.

## Follow the approach

Store per-index changes by snapshot ID and search for the latest applicable change.

## Read the code line by line

Line numbers refer to the adjacent code file. Indented statements belong to the block above them in Python. In Java and C++, braces define the block.

| Line | What it does |
|---:|---|
| 1 | A comment for the reader. The program does not execute it. |
| 2 | Makes names from a library or namespace available to the solution. |
| 4 | Defines a type that groups related data and operations. |
| 5 | Evaluates or continues `private List<int[]>[] arr;`. Read it together with the surrounding lines to see how the result is used. |
| 6 | Evaluates or continues `private int idx;`. Read it together with the surrounding lines to see how the result is used. |
| 8 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 9 | Stores or updates a value with `arr = new List[length]`. The expression on the right is evaluated before assignment. |
| 10 | Evaluates or continues `Arrays.setAll(arr, k -> new ArrayList<>());`. Read it together with the surrounding lines to see how the result is used. |
| 11 | Marks the boundary of a code block. |
| 13 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 14 | Evaluates or continues `arr[index].add(new int[] {idx, val});`. Read it together with the surrounding lines to see how the result is used. |
| 15 | Marks the boundary of a code block. |
| 17 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 18 | Ends this function and gives back `idx++`. |
| 19 | Marks the boundary of a code block. |
| 21 | Declares a method and its inputs. The statements inside its braces implement the operation. |
| 22 | Stores or updates a value with `int l = 0, r = arr[index].size()`. The expression on the right is evaluated before assignment. |
| 23 | Repeats the enclosed steps while `(l < r) ` remains true. |
| 24 | Stores or updates a value with `int mid = (l + r) >> 1`. The expression on the right is evaluated before assignment. |
| 25 | Checks `(arr[index].get(mid)[0] > snap_id) `. The following branch runs only when this test is true. |
| 26 | Stores or updates a value with `r = mid`. The expression on the right is evaluated before assignment. |
| 27 | Evaluates or continues `} else {`. Read it together with the surrounding lines to see how the result is used. |
| 28 | Stores or updates a value with `l = mid + 1`. The expression on the right is evaluated before assignment. |
| 29 | Marks the boundary of a code block. |
| 30 | Marks the boundary of a code block. |
| 31 | A comment for the reader. The program does not execute it. |
| 32 | Ends this function and gives back `l < 0 ? 0 : arr[index].get(l)[1]`. |
| 33 | Marks the boundary of a code block. |
| 34 | Marks the boundary of a code block. |
| 36 | Evaluates or continues `/**`. Read it together with the surrounding lines to see how the result is used. |
| 37 | Evaluates or continues `* Your SnapshotArray object will be instantiated and called as such:`. Read it together with the surrounding lines to see how the result is used. |
| 38 | Stores or updates a value with `* SnapshotArray obj = new SnapshotArray(length)`. The expression on the right is evaluated before assignment. |
| 39 | Evaluates or continues `* obj.set(index,val);`. Read it together with the surrounding lines to see how the result is used. |
| 40 | Stores or updates a value with `* int param_2 = obj.snap()`. The expression on the right is evaluated before assignment. |
| 41 | Stores or updates a value with `* int param_3 = obj.get(index,snap_id)`. The expression on the right is evaluated before assignment. |
| 42 | Evaluates or continues `*/`. Read it together with the surrounding lines to see how the result is used. |

## Practice a trace

Use the sample in the [question guide](../README.md). Write down the variables or rows after each loop or query stage. Check the final value against the expected output.

## Attribution

Code adapted from [Doocs LeetCode](https://github.com/doocs/leetcode/blob/main/solution/1100-1199/1146.Snapshot%20Array/README_EN.md) under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). See the question guide for changes.

## Worked explanation

1. Keep a history of snapshot IDs and values for each array index.
2. Set records the current snapshot ID with the new value. Snap returns that ID and advances the counter.
3. Get searches the index history for the latest ID at most the requested snapshot ID. Return 0 if there is no entry.

**Example.** If index 0 is set to 5 before snapshot 0 and later to 8, reading snapshot 0 still returns 5.
