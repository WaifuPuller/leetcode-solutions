# Last Stone Weight in Python

## What the input means

You have stones with positive weights. Repeatedly smash the two heaviest stones. Equal stones disappear. Otherwise their difference remains. Return the last weight, or zero if none remain.

## Code walkthrough

1. Keep the stones in a maximum-priority queue so the largest weight is available first.
2. Remove the two largest weights while at least two stones remain.
3. If the weights differ, insert their difference. If they match, insert nothing.
4. Return the remaining weight or zero. Python stores negative weights because heapq is a minimum heap. Subtracting the second negative weight from the first gives the negative difference.

## Language notes

heapq.heapify builds the heap. heappop removes the smallest stored negative number, representing the largest stone.

## Example

For [2, 7, 4, 1, 8, 1], smash 8 and 7 to get 1. The largest remaining weight is 4, then the final result is 1.

## Time and space

Time O(n log n), space O(n) for the heap.

[Accepted on LeetCode](https://leetcode.com/problems/last-stone-weight/submissions/2226840590/).
