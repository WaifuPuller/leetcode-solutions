# cpp explanation

C++ groups statements with braces and ends most statements with semicolons. The public method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Make the following method accessible. |
| 3 | Define the method; s is a copy that can be changed. |
| 4 | Store the characters considered vowels. |
| 5 | Start at the first and last positions. |
| 6 | Repeat while the positions have not crossed. |
| 7 | Skip characters not found in the vowel string. npos means not found. |
| 8 | Skip non-vowels from the right. |
| 9 | Exchange the two characters. |
| 10 | Advance the left pointer. |
| 11 | Retreat the right pointer. |
| 12 | Close the current block or class. |
| 13 | Return the changed string. |
| 14 | Close the current block or class. |
| 15 | Close the current block or class. |

## Follow the example

For "hello", the left scan finds e at index 1 and the right scan finds o at index 4. Swapping gives "holle". No pair of vowels remains between the positions, so return "holle".
