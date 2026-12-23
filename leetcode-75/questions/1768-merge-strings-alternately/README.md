# Merge Strings Alternately

[Open the problem on LeetCode](https://leetcode.com/problems/merge-strings-alternately/)

## The task in plain language

You have two pieces of text. Take one letter from the first text, then one from the second. Keep taking turns. If one text runs out, add the remaining letters of the other text at the end.

For example, `"ab"` and `"pqrs"` become `"apbqrs"`.

## Start from zero

- A **string** is a sequence of characters, such as `"cat"`.
- A **character** is one symbol, such as `c`.
- An **index** is a position. The first position is numbered 0. In `"cat"`, index 1 holds `a`.
- A **loop** repeats instructions. A **condition** decides whether an instruction should run.
- A **function** receives inputs and can return a result. LeetCode calls the method inside `Solution`.

## How the approach works

Keep a position called `i`, starting at 0. At each position, add the first string's character if it exists, then do the same for the second string. Move to the next position. Stop once both strings have ended.

## Walk through an example

| Position | First string `ab` | Second string `pqrs` | Result so far |
|---|---|---|---|
| 0 | a | p | ap |
| 1 | b | q | apbq |
| 2 | finished | r | apbqr |
| 3 | finished | s | apbqrs |

The checks prevent reading past the end of either string. Every existing character is added exactly once, in its original order.

## Cost

If the lengths are n and m, the algorithm visits at most max(n, m) positions and writes n + m characters. Time is O(n + m). The result occupies O(n + m) space. Python also uses a temporary list of characters.

## Language folders

Each folder contains the method and a line-by-line explanation. C++ and Python 3 were accepted on LeetCode. Python and Java are prepared and await submission verification.
