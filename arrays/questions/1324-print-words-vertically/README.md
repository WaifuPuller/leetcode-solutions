# 1324. Print Words Vertically

[Open the problem on LeetCode](https://leetcode.com/problems/print-words-vertically/)

## What the problem asks

Arrange the words of a sentence as columns. Read across each row to create the output strings. Fill missing letters with spaces and remove spaces from the right end of each row.

## How to solve it

1. Split the sentence into words and find the length of the longest word. This is the number of output rows.
2. For each character position from zero to the longest length minus one, visit each word in order.
3. If the word has a character at that position, append it to the row. Otherwise append a space.
4. Remove trailing spaces from the row, append the row to the answer and return all rows.

## Walkthrough

For "HOW ARE YOU", the columns are HOW, ARE and YOU. The rows are "HAY", "ORO" and "WEU". For "TO BE OR NOT TO BE", missing letters produce spaces inside rows.

## Complexity

With W words and H the longest length, building rows takes O(W × H) time. The result and temporary rows can use O(W × H) space.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
