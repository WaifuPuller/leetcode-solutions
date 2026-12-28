# Dice Roll Simulation in Python

## What the input means

Count sequences of n rolls of a six-sided die. Face f may appear at most rollMax[f] times in a row. Return the count modulo 1,000,000,007, which means the remainder after division by that number.

## Code walkthrough

1. Let total[t] count valid sequences of length t, and end[t][f] count those ending in face f. The empty sequence has count 1 and ends in no face.
2. To append face f to any valid sequence of length t - 1, start with total[t - 1]. Some sequences would exceed the consecutive limit.
3. If t exceeds the limit L, subtract sequences whose last L rolls are f. Such sequences consist of a prefix of length t - L - 1 that does not end in f, followed by L copies of f. Their count is total[earlier] - end[earlier][f].
4. Store the remaining count in end[t][f] after taking the remainder. Add the six ending counts to obtain total[t], also modulo the given number.
5. Return total[n]. Every valid sequence has exactly one last face, so the six groups do not overlap.

## Language notes

Python integers can hold the intermediate subtraction. The % operator with a positive modulus returns a nonnegative remainder.

## Example

For n = 2 and every limit 1, the first roll has 6 choices. For each first roll, the second has 5 choices, giving 30. For face 1 at length 2, subtract the one sequence ending in face 1 from the 6 length-one sequences, leaving 5.

## Time and space

Time O(6n), since each length checks six faces. Space O(6n) for the ending counts and totals.

[Accepted on LeetCode](https://leetcode.com/problems/dice-roll-simulation/submissions/2226923625/).
