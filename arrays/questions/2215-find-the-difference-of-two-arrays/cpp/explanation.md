# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Construct a set from the first array's range. |
| 5 | Construct a set from the second array's range. |
| 6 | Allocate two result lists. |
| 7 | Append values absent from the second set. |
| 8 | Append values absent from the first set. |
| 9 | Return the two lists. |
| 10 | Close the current block or class. |
| 11 | Close the current block or class. |

## Follow the example

For [1,2,2,3] and [2,4,6], the sets are {1,2,3} and {2,4,6}. Removing shared values gives [1,3] and [4,6] in any order.
