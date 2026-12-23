# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method returning the changed text. |
| 3 | Convert the string into a changeable character array. |
| 4 | List the characters considered vowels. |
| 5 | Set positions at both ends of the array. |
| 6 | Repeat until the positions meet or cross. |
| 7 | Move right while the left character is not a vowel. indexOf returns -1 if absent. |
| 8 | Move left while the right character is not a vowel. |
| 9 | Save the left character temporarily. |
| 10 | Copy the right character to the left position. |
| 11 | Put the saved character at the right position. |
| 12 | Move the left pointer inward. |
| 13 | Move the right pointer inward. |
| 14 | Close the current block or class. |
| 15 | Build and return a string from the array. |
| 16 | Close the current block or class. |
| 17 | Close the current block or class. |

## Follow the example

For "hello", the left scan finds e at index 1 and the right scan finds o at index 4. Swapping gives "holle". No pair of vowels remains between the positions, so return "holle".
