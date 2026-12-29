# Minimum Number of Moves to Seat Everyone in C++

## Understanding the task

Students and seats are on a number line. Each student must take a different seat. Find the minimum total distance students must move.

## Code walkthrough

1. Sort the seat positions and student positions in ascending order.
2. Match the first student to the first seat, the second to the second, and so on.
3. Add the absolute distance for each pair.
4. Matching in sorted order is optimal because crossing two assignments cannot reduce their combined distance.

## Language notes

std::sort orders the vectors and abs computes each distance.

## Worked example

For seats=[3,1,5] and students=[2,7,4], sorting gives seats [1,3,5] and students [2,4,7]. Distances are 1, 1 and 2, totaling 4.

## Time and space

O(n log n) time for sorting. The arrays are sorted in place; sorting may use additional stack space.

[Accepted on LeetCode](https://leetcode.com/problems/minimum-number-of-moves-to-seat-everyone/submissions/2227656393/).
