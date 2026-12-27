# 848. Shifting Letters

[Open on LeetCode](https://leetcode.com/problems/shifting-letters/)

## The problem

For each shifts[i], shift the first i + 1 letters of a lowercase string forward that many times. Letters wrap from z to a. Return the final string.

## Start with the basics

A letter can be represented by a number from 0 for a to 25 for z. Adding one moves to the next letter. Taking the remainder after division by 26 wraps around the alphabet.

## Algorithm

A letter at position i is affected by all shifts from i to the end. Scan backward and maintain their running sum modulo 26. Apply that sum to each letter and build the final string.

## Example

For s = 'abc' and shifts = [3,5,9], the last letter moves 9 places from c to l. The middle moves 5 + 9 = 14 places from b to p. The first moves 3 + 5 + 9 = 17 places from a to r. The result is 'rpl'.

## Cost

For n letters, time is O(n). The output uses O(n) space. Java and Python also use a character array or list of O(n) size.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/shifting-letters/submissions/2225704131/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/shifting-letters/submissions/2225703747/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/shifting-letters/submissions/2225703370/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/shifting-letters/submissions/2225702957/)
