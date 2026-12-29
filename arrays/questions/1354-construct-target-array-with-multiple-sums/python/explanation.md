# Construct Target Array With Multiple Sums in Python

## Understanding the task

Start with an array of ones. Each operation replaces one element with the sum of all elements. Decide whether a given target can be built.

## Code walkthrough

1. Work backward. The last changed element must be the largest value because it became the sum of the whole array.
2. Keep a max-heap to find the largest value and track the total. Subtract the largest to get the sum of all other elements.
3. If the largest is 1, all values are 1. If the other sum is 1, repeated reverse steps can always reach 1.
4. If the other sum is zero or at least the largest, no valid reverse step exists.
5. Subtract the other sum repeatedly using the remainder. Replace the largest with that earlier value. A zero remainder is impossible here.

## Language notes

Python heapq is a min-heap, so store negative numbers to retrieve the largest.

## Worked example

For [9,3,5], total 17 gives largest 9 and rest 8, so its previous value is 1. The array becomes [1,3,5]. Then 5 with rest 4 becomes 1, and 3 with rest 2 becomes 1. The target is possible.

## Time and space

Each reverse step uses O(log n) heap work. The remainder reduces the largest value quickly. Space is O(n) for the heap.

[Accepted on LeetCode](https://leetcode.com/problems/construct-target-array-with-multiple-sums/submissions/2227545268/).
