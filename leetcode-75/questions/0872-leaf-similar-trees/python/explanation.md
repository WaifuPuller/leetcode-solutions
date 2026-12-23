# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Define a helper that gathers leaves. |
| 4 | Stop at an empty child. |
| 5 | Return without adding a leaf. |
| 6 | Identify a leaf by its missing children. |
| 7 | Record its value. |
| 8 | Stop at this leaf. |
| 9 | Visit the left subtree first. |
| 10 | Visit the right subtree next. |
| 11 | Create the first leaf list. |
| 12 | Create the second leaf list. |
| 13 | Collect leaves from the first tree. |
| 14 | Collect leaves from the second tree. |
| 15 | Compare the sequences. |

## Follow the example

If both trees have leaves 6, 7, 4 in that order, return true even if their branches differ.
