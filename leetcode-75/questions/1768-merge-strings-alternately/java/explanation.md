# Java explanation

Java groups instructions with braces `{` and `}`. A semicolon ends a statement.

| Line | What it means |
|---|---|
| 1 | Define the class LeetCode uses. |
| 2 | Define a public method returning a `String`. The two parameters hold the input text. |
| 3 | Create a `StringBuilder`, a mutable container for building text. |
| 4 | Start an integer position `i` at 0. |
| 5 | Repeat while either string still has a character at this position. `||` means OR. |
| 6 | If the first string has a character here, use `charAt` to read it and `append` to add it. |
| 7 | Do the same for the second string. |
| 8 | Increase `i` by one. |
| 9 | Close the loop. |
| 10 | Convert the builder to a string and return it. |
| 11–12 | Close the method and class. |

For `ab` and `pqrs`, the builder grows through `ap`, `apbq`, `apbqr`, and `apbqrs`.
