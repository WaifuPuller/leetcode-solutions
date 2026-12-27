# 825. Friends Of Appropriate Ages

[Open on LeetCode](https://leetcode.com/problems/friends-of-appropriate-ages/)

## The problem

Count directed friend requests between people whose ages are given. A sender cannot request someone aged at most half the sender's age plus seven, someone older than the sender, or someone over 100 when the sender is under 100. Nobody requests themself.

## Start with the basics

A directed request from A to B is different from one from B to A. Since ages range from 1 to 120, count how many people have each age. Then count valid pairs of ages and multiply their population counts.

## Algorithm

For each sender age from 15 through 120, valid receiver ages run from floor(sender / 2) + 8 through sender. The over-100 condition already follows from requiring receiver age <= sender age. Multiply the two age counts. When ages match, subtract the number of senders to remove self-requests.

## Example

For ages [16,16], there are 2 * 2 = 4 ordered pairs of people aged 16. Subtract 2 self-pairs, leaving 2 requests. For [16,17,18], only 17 to 16 and 18 to 17 qualify, giving 2.

## Cost

For n people and maximum age A = 120, time is O(n + A²) and extra space is O(A).

## Solutions

- [Python code](python/solution.py) · [Walkthrough](python/explanation.md) · [Accepted](https://leetcode.com/problems/friends-of-appropriate-ages/submissions/2225676994/)
- [Python3 code](python3/solution.py) · [Walkthrough](python3/explanation.md) · [Accepted](https://leetcode.com/problems/friends-of-appropriate-ages/submissions/2225677274/)
- [Java code](java/Solution.java) · [Walkthrough](java/explanation.md) · [Accepted](https://leetcode.com/problems/friends-of-appropriate-ages/submissions/2225677546/)
- [C++ code](cpp/solution.cpp) · [Walkthrough](cpp/explanation.md) · [Accepted](https://leetcode.com/problems/friends-of-appropriate-ages/submissions/2225677815/)
