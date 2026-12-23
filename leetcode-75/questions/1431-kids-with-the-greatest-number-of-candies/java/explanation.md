# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Receive an integer array and return a list of Booleans. |
| 3 | Start with zero because candy counts are nonnegative. |
| 4 | Visit every count in the array. |
| 5 | Keep the larger value. |
| 6 | End the first loop. |
| 7 | Create a list to hold the answers. |
| 8 | Visit each count again. |
| 9 | Add the comparison result. |
| 10 | End the second loop. |
| 11 | Return the list of answers. |
| 12 | End the method. |
| 13 | End the class. |

## Follow the example

For [2, 3, 5, 1, 3] with 3 extra candies, the maximum is 5. The totals would be 5, 6, 8, 4, 6. Comparing each with 5 gives [true, true, true, false, true].
