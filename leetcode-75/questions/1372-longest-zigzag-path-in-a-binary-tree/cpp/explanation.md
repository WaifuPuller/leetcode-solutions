# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Store the longest path seen. |
| 3 | Define a helper returning both starting lengths. |
| 4 | A missing child contributes minus one edge. |
| 5 | Calculate the left-starting length. |
| 6 | Calculate the right-starting length. |
| 7 | Update the longest length. |
| 8 | Return both lengths. |
| 9 | Close the current block or class. |
| 10 | Make the method accessible. |
| 11 | Define the method and its input parameters. |
| 12 | Reset the result for this call. |
| 13 | Visit the tree. |
| 14 | Return the best length. |
| 15 | Close the current block or class. |
| 16 | Close the current block or class. |

## Follow the example

For a root with a left child whose right child is a leaf, the left-right path has length 2.
