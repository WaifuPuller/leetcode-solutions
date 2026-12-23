# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the stateful class. |
| 2 | Track the first untouched number. |
| 3 | Store restored values in a minimum heap. |
| 4 | Prevent duplicate heap entries. |
| 5 | Construct the initial infinite set. |
| 6 | Close the current block or class. |
| 7 | Remove the smallest member. |
| 8 | Prefer a restored number. |
| 9 | Remove the minimum restored value. |
| 10 | Clear its membership flag. |
| 11 | Return the value. |
| 12 | Close the current block or class. |
| 13 | Return the first untouched value and advance. |
| 14 | Close the current block or class. |
| 15 | Restore a number if absent. |
| 16 | Check that it was removed and is not restored. |
| 17 | Insert it into the heap. |
| 18 | Record its membership. |
| 19 | Close the current block or class. |
| 20 | Close the current block or class. |
| 21 | Close the current block or class. |

## Follow the example

Pop 1 and 2, leaving next = 3. Add 1 back, so the heap contains 1. The next pop returns 1, and the following pop returns 3.
