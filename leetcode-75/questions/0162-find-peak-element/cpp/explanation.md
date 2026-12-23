# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Make the following members accessible. |
| 3 | Define the method and its parameters. |
| 4 | Start with the whole array. |
| 5 | Define the method and its parameters. |
| 6 | Pick the middle index. |
| 7 | Follow the rising slope. |
| 8 | Keep the middle on a falling slope. |
| 9 | Close the current block or class. |
| 10 | Return the remaining peak index. |
| 11 | Close the current block or class. |
| 12 | Close the current block or class. |

## Follow the example

For [1,2,3,1], middle index 1 has value 2 and its neighbor is 3. Move left boundary to 2. The slope from 3 to 1 falls, so index 2 remains.
