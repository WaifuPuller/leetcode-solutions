# C++ walkthrough

## Inputs and output

Find the largest perimeter of a triangle formed from three array values. Return zero if no triangle can be formed.

## Read the code in order

1. Sort the side lengths.
2. Start at the largest side and consider the two immediately smaller sides.
3. If their sum exceeds the largest side, return the perimeter.
4. Continue downward if the triangle is invalid.
5. Return zero if no triple works.

## Code details

std::sort, available as sort in LeetCode's C++ environment, rearranges the vector in place. The loop uses a signed int so decrementing the index is safe. The reference parameter means the input vector is modified.

## Why this works

For a fixed largest side, the two nearest smaller sides have the largest possible sum. If they cannot form a triangle, no other pair can. The first valid triple encountered from the largest end maximizes the perimeter.

## Trace an example

For [2,1,2], sorted values are [1,2,2]. Since 1+2>2, the perimeter is 5.

## Language details

sort orders the vector. The loop uses signed indices to stop at index 2.

## Cost

Sorting takes O(n log n) time and the scan takes O(n). Python copies the input; Java and C++ sort it in place with implementation-dependent sorting space.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/largest-perimeter-triangle/submissions/2226538460/).
