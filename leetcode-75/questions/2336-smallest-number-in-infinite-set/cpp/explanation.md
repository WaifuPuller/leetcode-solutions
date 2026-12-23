# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the stateful class. |
| 2 | Track the first untouched value. |
| 3 | Store restored values in a minimum heap. |
| 4 | Prevent duplicate heap entries. |
| 5 | Make the following members accessible. |
| 6 | Construct the initial infinite set. |
| 7 | Close the current block or class. |
| 8 | Remove the smallest member. |
| 9 | Prefer a restored number. |
| 10 | Read the minimum restored value. |
| 11 | Remove it from the heap. |
| 12 | Clear its membership flag. |
| 13 | Return the value. |
| 14 | Close the current block or class. |
| 15 | Return the first untouched value and advance. |
| 16 | Close the current block or class. |
| 17 | Restore a number if absent. |
| 18 | Check that it was removed and is not restored. |
| 19 | Insert it into the heap. |
| 20 | Record its membership. |
| 21 | Close the current block or class. |
| 22 | Close the current block or class. |
| 23 | Close the current block or class. |

## Follow the example

Pop 1 and 2, leaving next = 3. Add 1 back, so the heap contains 1. The next pop returns 1, and the following pop returns 3.
