# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method receiving numbers and window length. |
| 3 | Sum the first k numbers. The slice creates a temporary list. |
| 4 | Remember the first sum as the best. |
| 5 | Visit each new rightmost position. |
| 6 | Add the entering value and subtract the leaving value. |
| 7 | Keep the larger window sum. |
| 8 | Convert to floating point and divide by k. |

## Follow the example

For [1,12,-5,-6,50,3] and k = 4, the sums are 2, 51 and 42. The largest is 51, so the answer is 12.75.
