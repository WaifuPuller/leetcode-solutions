# 937. Reorder Data in Log Files

[Open on LeetCode](https://leetcode.com/problems/reorder-data-in-log-files/)

## The problem

Reorder logs so letter logs come first, sorted by content and then identifier. Digit logs remain in their original relative order.

## Start with the basics

Each log begins with an identifier, followed by a space and its content. A letter log has alphabetic content. A digit log has numeric content. Lexicographic order compares strings as in a dictionary.

## Algorithm

Separate letter logs from digit logs. Sort only the letter logs using content as the first key and identifier as the tie breaker. Append the untouched digit logs.

## Example

For ["a1 9 2","b2 art can","a2 art can"], both letter logs have the same content. The identifier a2 comes before b2, so the result is ["a2 art can","b2 art can","a1 9 2"].

## Cost

For n logs of maximum length L, sorting takes O(n log n) comparisons, each costing up to O(L). The lists store O(n) log references, with additional space for extracted strings.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/reorder-data-in-log-files/submissions/2225802790/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/reorder-data-in-log-files/submissions/2225802933/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/reorder-data-in-log-files/submissions/2225803074/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/reorder-data-in-log-files/submissions/2225803373/)
