# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method returning the best area. |
| 3 | Initialize both pointers and the best area. |
| 4 | Continue while the lines are distinct. |
| 5 | Compute width times the shorter height. |
| 6 | Update the best area. |
| 7 | Move the left pointer if its line is shorter. |
| 8 | Otherwise move the right pointer. |
| 9 | Close the current block or class. |
| 10 | Return the best area. |
| 11 | Close the current block or class. |
| 12 | Close the current block or class. |

## Follow the example

For [1,8,6,2,5,4,8,3,7], the outer lines give 8 × 1 = 8. Move past height 1. The lines at indices 1 and 8 give 7 × 7 = 49, the maximum.
