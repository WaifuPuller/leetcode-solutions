# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the method accessible. |
| 3 | Define the method and its input parameters. |
| 4 | Allocate counters for both words. |
| 5 | Count first-word letters by alphabet index. |
| 6 | Count second-word letters. |
| 7 | Inspect each letter's presence. |
| 8 | Reject if the sets of letters differ. |
| 9 | Close the current block or class. |
| 10 | Sort the first counts. |
| 11 | Sort the second counts. |
| 12 | Compare the frequency multisets. |
| 13 | Close the current block or class. |
| 14 | Close the current block or class. |

## Follow the example

For abbccc and aaabcc, both use a, b, c and their sorted counts are [1,2,3]. The answer is true.
