# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Define the method and its parameters. |
| 3 | Start with the whole array. |
| 4 | Stop when only one candidate remains. |
| 5 | Pick the middle index. |
| 6 | Check whether the slope rises. |
| 7 | Keep the right side. |
| 8 | The slope falls. |
| 9 | Keep the middle and the left side. |
| 10 | Return the remaining peak index. |

## Follow the example

For [1,2,3,1], middle index 1 has value 2 and its neighbor is 3. Move left boundary to 2. The slope from 3 to 1 falls, so index 2 remains.
