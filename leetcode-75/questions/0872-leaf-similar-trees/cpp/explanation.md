# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define a helper that gathers leaves. |
| 3 | Stop at an empty child. |
| 4 | Check whether this node is a leaf. |
| 5 | Record its value. |
| 6 | Stop at this leaf. |
| 7 | Close the current block or class. |
| 8 | Visit the left subtree first. |
| 9 | Visit the right subtree next. |
| 10 | Close the current block or class. |
| 11 | Make the method accessible. |
| 12 | Define the method and its input parameters. |
| 13 | Create both leaf lists. |
| 14 | Collect leaves from the first tree. |
| 15 | Collect leaves from the second tree. |
| 16 | Compare the sequences. |
| 17 | Close the current block or class. |
| 18 | Close the current block or class. |

## Follow the example

If both trees have leaves 6, 7, 4 in that order, return true even if their branches differ.
