# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method receiving the heights. |
| 3 | Start at the two ends. |
| 4 | Remember the largest area seen. |
| 5 | Continue while two distinct lines remain. |
| 6 | Multiply width by the shorter height. |
| 7 | Keep the larger of the old and new areas. |
| 8 | Check whether the left line is shorter. |
| 9 | Move the shorter left line inward. |
| 10 | Otherwise the right line is no taller. |
| 11 | Move the right line inward. |
| 12 | Return the largest area. |

## Follow the example

For [1,8,6,2,5,4,8,3,7], the outer lines give 8 × 1 = 8. Move past height 1. The lines at indices 1 and 8 give 7 × 7 = 49, the maximum.
