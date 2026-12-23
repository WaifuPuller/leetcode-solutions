# Python 3 explanation

Python is a programming language. Indentation, the spaces at the beginning of a line, groups instructions together.

| Line | What it means |
|---|---|
| 1 | Define the class named `Solution` that LeetCode expects. |
| 2 | Define the method. `self` refers to the current object. `word1` and `word2` are the two input strings. |
| 3 | Make an empty list named `result` to collect characters. |
| 4 | `len` counts characters. `max` picks the larger count. `range` gives positions from 0 up to, but excluding, that count. The loop assigns each position to `i`. |
| 5 | Check whether position `i` exists in the first string. |
| 6 | Read the character at that position and add it to the list. |
| 7 | Check whether position `i` exists in the second string. |
| 8 | Add that character if it exists. |
| 9 | Join the list with an empty separator and return the resulting string. |

With `ab` and `pqrs`, the list becomes `[a,p,b,q,r,s]` in order. Joining produces `apbqrs`.
