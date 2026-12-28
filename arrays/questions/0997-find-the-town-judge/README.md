# 997. Find the Town Judge

[Open the problem on LeetCode](https://leetcode.com/problems/find-the-town-judge/)

## What the problem asks

There are n people numbered 1 through n. Each pair [a, b] means person a trusts person b. The judge trusts nobody and every other person trusts the judge. Return the judge's number, or -1 if there is no judge.

## How to solve it

1. Create a score for each person, initially zero. Allocate n + 1 positions so the person number can be used directly as an index. Position zero is unused.
2. For every trust pair [a, b], subtract one from a's score and add one to b's score. The score equals incoming trust minus outgoing trust.
3. Scan people 1 through n. A score of n - 1 means the person received trust from all other people and trusts nobody, since at most n - 1 people can trust them.
4. Return the matching number immediately. If none matches, return -1. When n is 1 and trust is empty, person 1 correctly has score 0.

## Walkthrough

For n = 3 and trust = [[1,3],[2,3]], scores for people 1, 2, 3 become -1, -1, 2. Since 2 = n - 1, return 3. If [3,1] is added, person 3's score drops to 1 and no judge exists.

## Complexity

Time O(n + t), where t is the number of trust pairs. Space O(n) for the score array.

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
