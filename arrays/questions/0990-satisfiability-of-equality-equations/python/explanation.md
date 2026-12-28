# Python walkthrough

## Understand the task

Each equation compares two lowercase letters, such as `a==b` or `a!=b`. Return whether there is an assignment of values to letters that makes every equation true.

## Read the code in order

1. Make a parent array with 26 entries. Initially each letter is its own parent, so every letter starts in a separate group.
2. The find helper follows parent links until it reaches a letter that is its own parent. This representative identifies the whole group. The helper also shortens links along the way.
3. Read every equality first. Find the representatives of its two letters and link one representative to the other. Letters in the same group must have equal values.
4. Read every inequality. If its two letters have the same representative, equality is already required, so return false.
5. If no inequality conflicts, return true. Different groups can be assigned different values.

## Trace an example

For `["a==b", "b==c", "a!=c"]`, the first equality groups a and b. The second adds c to that group. The last equation asks a and c to differ, but both have the same representative. The answer is false.

For `["a!=b", "b==c"]`, b and c form one group and a stays separate. Give a a different value and both equations hold.

## Why two passes work

An equality can indirectly link letters through several other letters. Processing all equalities first exposes every required link before checking inequalities. If an inequality joins two members of one group, no assignment can satisfy it.

## Language details

`ord` converts a letter to its character code. Subtracting `ord('a')` maps a through z to indices 0 through 25. The nested `find` function shortens parent chains.

## Cost

For n equations, each find follows at most 26 parent links. Time is O(26n) and the parent array uses O(26) space. With the alphabet fixed, these are O(n) time and O(1) space.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/satisfiability-of-equality-equations/submissions/2226773654/).
