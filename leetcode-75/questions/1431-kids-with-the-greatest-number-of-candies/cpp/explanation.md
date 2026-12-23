# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Receive the counts and return a Boolean vector. |
| 4 | Start the maximum at zero. |
| 5 | Visit each count. |
| 6 | Keep the larger value. |
| 7 | End the first loop. |
| 8 | Create an empty vector for answers. |
| 9 | Visit each count again. |
| 10 | Add whether the total reaches the maximum. |
| 11 | End the second loop. |
| 12 | Return the answers. |
| 13 | End the method. |
| 14 | End the class. |

## Follow the example

For [2, 3, 5, 1, 3] with 3 extra candies, the maximum is 5. The totals would be 5, 6, 8, 4, 6. Comparing each with 5 gives [true, true, true, false, true].
