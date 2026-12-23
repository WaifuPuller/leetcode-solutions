# C++ explanation

C++ uses braces to group instructions and semicolons to end statements.

| Line | What it means |
|---|---|
| 1 | Define the class LeetCode expects. |
| 2 | Make the following method accessible outside the class. |
| 3 | Define a method returning a `string` and taking two strings as inputs. |
| 4 | Create an initially empty string for the answer. |
| 5 | Start an integer position at 0. |
| 6 | Repeat while either string has a character at `i`. `||` means OR and `size()` gives the length. |
| 7 | If the first position exists, `+=` adds its character to the answer. Square brackets select a position. |
| 8 | Do the same for the second string. |
| 9 | Increase the position by one. |
| 10 | Close the loop. |
| 11 | Return the completed string. |
| 12–13 | Close the method and class. The class ends with a semicolon. |

For `ab` and `pqrs`, the result grows through `ap`, `apbq`, `apbqr`, and `apbqrs`.
