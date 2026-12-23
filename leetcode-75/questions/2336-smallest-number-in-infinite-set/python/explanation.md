# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Import the library that maintains a minimum heap. |
| 2 | Define the stateful class LeetCode creates. |
| 3 | Initialize the data structures. |
| 4 | Start with the first positive integer. |
| 5 | Store numbers added back. |
| 6 | Track heap membership to prevent duplicates. |
| 7 | Remove and return the smallest number. |
| 8 | Restored numbers are smaller than next. |
| 9 | Remove the smallest restored number. |
| 10 | Clear its membership flag. |
| 11 | Return the restored number. |
| 12 | Save the next untouched number. |
| 13 | Advance to the next untouched number. |
| 14 | Return the saved value. |
| 15 | Restore a number if it was removed. |
| 16 | Ignore numbers already present. |
| 17 | Insert the restored number. |
| 18 | Record its membership. |

## Follow the example

Pop 1 and 2, leaving next = 3. Add 1 back, so the heap contains 1. The next pop returns 1, and the following pop returns 3.
