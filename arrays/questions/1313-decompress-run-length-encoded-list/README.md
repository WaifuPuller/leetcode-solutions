# 1313. Decompress Run-Length Encoded List

[Open the problem on LeetCode](https://leetcode.com/problems/decompress-run-length-encoded-list/)

## What the problem asks

The input stores pairs of numbers. The first number in each pair says how many copies to make and the second says which value to copy. Build one list containing the copies in their original order.

## How to solve it

1. Start an empty answer list. In Java, first add all frequencies to find the required array length.
2. Visit indices 0, 2, 4 and so on. The number at the current index is the frequency, and the next number is the value.
3. Append the value frequency times. Python repeats a one-item list and extends the answer. Java writes into the next free position. C++ inserts repeated values at the end of the vector.
4. Return the completed answer.

## Walkthrough

For [1,2,3,4], the pair [1,2] adds one 2. The pair [3,4] adds three 4s. The result is [2,4,4,4].

## Complexity

If n is the input length and m is the sum of frequencies, time is O(n + m). The output uses O(m) space, with up to O(m) temporary space for Python list repetition.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
