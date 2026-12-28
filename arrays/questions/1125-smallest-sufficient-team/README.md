# 1125. Smallest Sufficient Team

[Open the problem on LeetCode](https://leetcode.com/problems/smallest-sufficient-team/)

## What the problem asks

A team must cover every required skill. Each person has a list of skills. Return the indices of a smallest team covering all required skills.

## How to solve it

1. Assign each required skill a bit position. A bitmask is an integer whose set bits represent covered skills.
2. Convert each person’s skills to a mask using bitwise OR. The full mask has every required bit set.
3. Keep the smallest team found for each reachable mask. Initially mask 0 has the empty team.
4. For each person, combine their mask with each previously reachable mask using OR. If adding the person improves the team size for the combined mask, save that team.
5. Return the team stored for the full mask. Iterating a snapshot or scanning masks downward prevents using the same person twice.

## Walkthrough

For skills ["java","python","nodejs"] and people [["java"],["python"],["python","nodejs"]], the masks are 001, 010 and 110. People 0 and 2 cover 111, so return [0,2].

## Complexity

With s skills and p people, there are at most 2^s masks. Time is O(p × 2^s × s) when copying teams, and space O(2^s × s).

## Solutions

Each folder contains the code and a language-specific explanation. Python and Python3 use the same algorithm. The Python folder uses syntax compatible with the older judge option.

- [Python](python/explanation.md)
- [Python3](python3/explanation.md)
- [Java](java/explanation.md)
- [C++](cpp/explanation.md)
