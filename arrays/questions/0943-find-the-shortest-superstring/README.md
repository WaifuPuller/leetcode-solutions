# 943. Find the Shortest Superstring

[Open on LeetCode](https://leetcode.com/problems/find-the-shortest-superstring/)

## The problem

Join all words into a shortest possible string containing every word as a contiguous substring. No input word is a substring of another.

## Start with the basics

Two words can overlap when the end of one equals the beginning of the next. A bitmask represents a set of words using one binary bit per word. For example, 101 represents words 0 and 2. Dynamic programming stores the best overlap for a chosen set and final word.

## Algorithm

Compute the longest suffix-prefix overlap for each ordered pair. Let dp[mask][last] be the maximum total overlap for the words in mask ending with last. Extend each state with an unused word and save the previous last word when the overlap improves. Reconstruct the best order and join words while skipping overlaps.

## Example

For ["abc","bcd","cde"], abc overlaps bcd by 2 letters and bcd overlaps cde by 2. Joining them gives "abcde".

## Cost

For n words of maximum length L, overlap search takes O(n²L²) in the worst case. The DP takes O(2^n n²) time and O(2^n n + n²) space, excluding the output.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/find-the-shortest-superstring/submissions/2225808380/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/find-the-shortest-superstring/submissions/2225808469/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/find-the-shortest-superstring/submissions/2225808585/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/find-the-shortest-superstring/submissions/2225808714/)
