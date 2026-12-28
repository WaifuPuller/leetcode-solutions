# Python walkthrough

## Understand the task

A subarray is a consecutive piece of an array. It is turbulent when each comparison changes direction, such as 4 > 2 < 10 > 7. Equal neighbors stop a run. Return the length of the longest such piece.

## Read the code in order

1. Set `up`, `down`, and `best` to 1. A single element is a valid run. The input has at least one element.
2. Move through the array starting at index 1. Compare `arr[i]` with `arr[i - 1]`.
3. If the value increases, a previous downward run can extend by one. Set `up` to the old `down + 1` and reset `down` to 1.
4. If the value decreases, extend the previous upward run instead. Set `down` to the old `up + 1` and reset `up` to 1.
5. If the values are equal, reset both lengths to 1. Update `best` with the largest length seen so far.
6. Return `best` after the scan.

## Trace an example

For `[9, 4, 2, 10, 7, 8, 8]` the lengths after each element are shown below.

| Current value | up | down | best |
|---|---|---|---|
| 9 | 1 | 1 | 1 |
| 4 | 1 | 2 | 2 |
| 2 | 1 | 2 | 2 |
| 10 | 3 | 1 | 3 |
| 7 | 1 | 4 | 4 |
| 8 | 5 | 1 | 5 |
| 8 | 1 | 1 | 5 |

The longest run is `[4, 2, 10, 7, 8]`, with length 5.

## Why the update works

An increasing step can only extend a run whose last step was decreasing. The opposite holds for a decreasing step. Tracking both possibilities at each position covers every possible turbulent run ending there.

## Language details

Python's `up, down = down + 1, 1` evaluates the right side before assigning either variable. This preserves the old downward length. `range(1, len(arr))` begins with the second element.

## Cost

The scan visits each element once, taking O(n) time. Only a fixed number of lengths is stored, using O(1) extra space.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/longest-turbulent-subarray/submissions/2226543121/).
