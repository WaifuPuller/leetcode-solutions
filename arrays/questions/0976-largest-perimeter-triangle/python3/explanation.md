# Python3 walkthrough

## Inputs and output

Find the largest perimeter of a triangle formed from three array values. Return zero if no triangle can be formed.

## Read the code in order

1. Sort the side lengths.
2. Start at the largest side and consider the two immediately smaller sides.
3. If their sum exceeds the largest side, return the perimeter.
4. Continue downward if the triangle is invalid.
5. Return zero if no triple works.

## Code details

Python 3 uses sorted to create a descending list without changing nums. range stops before its upper bound, so i + 2 remains a valid index. The final return 0 handles a list with no valid triple.

## Why this works

For a fixed largest side, the two nearest smaller sides have the largest possible sum. If they cannot form a triangle, no other pair can. The first valid triple encountered from the largest end maximizes the perimeter.

## Trace an example

For [2,1,2], sorted values are [1,2,2]. Since 1+2>2, the perimeter is 5.

## Language details

The range stops before the last two positions because a triple needs three sides.

## Cost

Sorting takes O(n log n) time and the scan takes O(n). Python copies the input; Java and C++ sort it in place with implementation-dependent sorting space.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/largest-perimeter-triangle/submissions/2226537457/).
