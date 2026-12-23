# java explanation

Java groups statements with braces and ends most statements with semicolons. The method is called by LeetCode.

Read the solution from top to bottom. The line numbers below refer to the code file.

| Line | Explanation |
|---|---|
| 1 | Define the class LeetCode calls. |
| 2 | Define the method returning text. |
| 3 | Trim the ends and split wherever one or more whitespace characters occur. |
| 4 | Create a mutable text builder. |
| 5 | Visit words from the last index down to zero. |
| 6 | Add a space before every word except the first output word. |
| 7 | Add the current word. |
| 8 | Close the current block or class. |
| 9 | Convert the builder to a string and return it. |
| 10 | Close the current block or class. |
| 11 | Close the current block or class. |

## Follow the example

For "  hello   world  ", splitting gives ["hello", "world"]. Reversing gives ["world", "hello"]. Joining with a space gives "world hello".
