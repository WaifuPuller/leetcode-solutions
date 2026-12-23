# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Allocate visited flags. |
| 5 | Create a stack of rooms. |
| 6 | Mark room zero visited. |
| 7 | Push room zero. |
| 8 | Count the first room. |
| 9 | Process pending rooms. |
| 10 | Read the next room. |
| 11 | Remove it from the stack. |
| 12 | Read its keys. |
| 13 | Check for an unseen room. |
| 14 | Mark it visited. |
| 15 | Increase the count. |
| 16 | Schedule it. |
| 17 | Close the current block or class. |
| 18 | Close the current block or class. |
| 19 | Close the current block or class. |
| 20 | Compare the visited count with the room count. |
| 21 | Close the current block or class. |
| 22 | Close the current block or class. |

## Follow the example

For [[1],[2],[]], room 0 unlocks 1, and 1 unlocks 2. All three rooms are visited.
