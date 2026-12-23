# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method and its input parameters. |
| 3 | Create two sets to remove duplicate values. |
| 4 | Insert each value from the first array. |
| 5 | Insert each value from the second array. |
| 6 | Create lists for the two answers. |
| 7 | Keep first-set values absent from the second set. |
| 8 | Keep second-set values absent from the first set. |
| 9 | Put the answer lists into the required outer list. |
| 10 | Close the current block or class. |
| 11 | Close the current block or class. |

## Follow the example

For [1,2,2,3] and [2,4,6], the sets are {1,2,3} and {2,4,6}. Removing shared values gives [1,3] and [4,6] in any order.
