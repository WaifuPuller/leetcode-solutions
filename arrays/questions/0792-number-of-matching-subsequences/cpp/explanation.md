# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Place each word in a bucket for its first character.
2. For each character in the string, process the current bucket.
3. Count completed words and move the others to their next-character bucket.

A queue holds words waiting for a particular next character.

## Example

For s=abc and words [a,bb,acd,ace], only a matches.

## Cost

O(total word lengths + length of s) logical advances, with extra substring-copy cost in Python.

Process only the bucket's original size so a word cannot use the same character twice.
