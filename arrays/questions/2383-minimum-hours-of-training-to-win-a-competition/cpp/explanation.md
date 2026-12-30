# Minimum Hours of Training to Win a Competition in C++

## Understanding the task

Find the minimum hours of training needed to have strictly more energy and experience than each opponent in order. An hour adds one to initial energy or experience.

## Code walkthrough

1. Energy decreases by each opponent's energy. The starting energy must exceed the sum of all opponent energies, so add any required training hours.
2. Track experience as you go through the opponents. If current experience is too low, add enough hours to make it one greater than the opponent's.
3. After each win, add that opponent's experience to the running experience.
4. Return the total energy and experience training hours.

## Language notes

std::max keeps training hours nonnegative. The range loops visit each opponent's values.

## Worked example

For initialEnergy=5, initialExperience=3, energy=[1,4,3,2], experience=[2,6,3,1], energy needs 6 extra hours. Experience needs 2 extra hours before the second opponent. Return 8.

## Time and space

The energy and experience arrays are each scanned once, giving O(n) time and O(1) extra space.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-hours-of-training-to-win-a-competition/submissions/2227876972/).
