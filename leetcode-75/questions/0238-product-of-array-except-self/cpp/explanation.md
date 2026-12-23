# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the following method accessible. |
| 3 | Define the method returning a vector of integers. |
| 4 | Allocate output slots initialized to 1. |
| 5 | Start the left product at 1. |
| 6 | Scan positions from left to right. |
| 7 | Store the product before the current position. |
| 8 | Include this number for the next position. |
| 9 | Close the current block or class. |
| 10 | Start the right product at 1. |
| 11 | Scan backward from the last position. |
| 12 | Multiply the stored left product by the right product. |
| 13 | Include this number for the next right product. |
| 14 | Close the current block or class. |
| 15 | Return the vector. |
| 16 | Close the current block or class. |
| 17 | Close the current block or class. |

## Follow the example

For [1, 2, 3, 4], the left products are [1, 1, 2, 6]. Scanning backward, right products are 1, 4, 12, 24. Multiplying at matching positions gives [24, 12, 8, 6].
