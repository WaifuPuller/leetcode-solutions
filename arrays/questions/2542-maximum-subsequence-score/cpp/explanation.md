# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class used by LeetCode. |
| 2 | Make the following members accessible. |
| 3 | Define the method and its parameters. |
| 4 | Store nums2 and nums1 together. |
| 5 | Build the pairs. |
| 6 | Sort by decreasing nums2. |
| 7 | Keep a minimum heap of selected values. |
| 8 | Use wide integers for products. |
| 9 | Define the method and its parameters. |
| 10 | Add the current nums1 value. |
| 11 | Update the sum. |
| 12 | Remove excess values. |
| 13 | Subtract the smallest value. |
| 14 | Remove it from the heap. |
| 15 | Close the current block or class. |
| 16 | Evaluate a complete selection. |
| 17 | Close the current block or class. |
| 18 | Return the largest score. |
| 19 | Close the current block or class. |
| 20 | Close the current block or class. |

## Follow the example

For nums1 = [1,3,3], nums2 = [3,1,2], k = 2, process pairs (1,3), (3,2), (3,1). The second step scores (1+3)*2 = 8. The last keeps 3 and 3 and scores 6, so the answer is 8.
