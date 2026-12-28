# 1307. Verbal Arithmetic Puzzle

[Open the problem on LeetCode](https://leetcode.com/problems/verbal-arithmetic-puzzle/)

## What the problem asks

Each letter represents a different digit from 0 to 9. Decide whether the words can be added to produce the result word. A multi-letter word cannot begin with zero.

## How to solve it

1. Reject an addend longer than the result. Record the letters that cannot be zero, and keep a mapping of assigned letters to digits plus the set of used digits.
2. Process the addition from right to left, one column at a time. The recursive search tracks the column, the next word and the running total including carry.
3. For an addend letter already assigned, add its digit. Otherwise try every unused digit allowed for that letter. Undo the assignment if the remaining search fails.
4. After all addends in a column, the result letter must equal total modulo 10. The next column receives total divided by 10 using integer division as its carry.
5. Check or assign the result letter, respecting uniqueness and leading-zero rules. Recurse to the next column. At the end, accept only when no carry remains.

## Walkthrough

For SEND + MORE = MONEY, one valid assignment is S=9, E=5, N=6, D=7, M=1, O=0, R=8, Y=2. Then 9567 + 1085 = 10652. The search can find a consistent assignment by checking each column.

## Complexity

With L distinct letters, at most 10! / (10-L)! complete assignments exist. The search prunes invalid columns early. Stack space is O(L + C) up to a constant number of words per column, where C is the result length.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
