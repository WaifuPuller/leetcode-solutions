# python explanation

Python uses indentation to group statements. This implementation uses syntax compatible with Python 2 and Python 3.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method receiving the input string. |
| 3 | Copy the characters into a list we can change. |
| 4 | Create a set of vowels for quick membership checks. |
| 5 | Start at the first and last positions. |
| 6 | Continue while the positions have not crossed. |
| 7 | Skip non-vowels on the left without crossing the right pointer. |
| 8 | Move the left position one step right. |
| 9 | Skip non-vowels on the right. |
| 10 | Move the right position one step left. |
| 11 | Swap the two characters using simultaneous assignment. |
| 12 | Move past the left character. |
| 13 | Move past the right character. |
| 14 | Join the character list into a string and return it. |

## Follow the example

For "hello", the left scan finds e at index 1 and the right scan finds o at index 4. Swapping gives "holle". No pair of vowels remains between the positions, so return "holle".
