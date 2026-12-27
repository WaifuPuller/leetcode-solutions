# 839. Similar String Groups

[Open on LeetCode](https://leetcode.com/problems/similar-string-groups/)

## The problem

All strings are anagrams of one another. Two strings are similar when they are identical or can be made identical by swapping two positions in one string. Count the connected groups of similar strings.

## Start with the basics

Think of each string as a vertex in a graph. Draw an edge between two similar strings. A group is a connected component, so a chain of similarities can connect strings that are not directly similar.

## Algorithm

Use a stack to explore each component. Two anagrams are similar when they differ in at most two positions. Mark each discovered string as seen so it enters the stack only once. Each new exploration starts one group.

## Example

For ['tars','rats','arts','star'], tars is similar to rats and rats is similar to arts. These three form one group. Star has no connection to them and forms a second group.

## Cost

For n strings of length L, checking pairs takes O(n² L) time in the worst case. The seen array and traversal stack use O(n) extra space.

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/similar-string-groups/submissions/2225690059/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/similar-string-groups/submissions/2225690407/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/similar-string-groups/submissions/2225690759/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/similar-string-groups/submissions/2225691179/)
