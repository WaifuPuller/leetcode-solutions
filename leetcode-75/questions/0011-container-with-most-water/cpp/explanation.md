# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the following method accessible. |
| 3 | Define the method returning the best area. |
| 4 | Initialize both pointers and the best area. |
| 5 | Continue while the lines are distinct. |
| 6 | Compute width times the shorter height. |
| 7 | Update the best area. |
| 8 | Move the left pointer if its line is shorter. |
| 9 | Otherwise move the right pointer. |
| 10 | Close the current block or class. |
| 11 | Return the best area. |
| 12 | Close the current block or class. |
| 13 | Close the current block or class. |

## Follow the example

For [1,8,6,2,5,4,8,3,7], the outer lines give 8 × 1 = 8. Move past height 1. The lines at indices 1 and 8 give 7 × 7 = 49, the maximum.
