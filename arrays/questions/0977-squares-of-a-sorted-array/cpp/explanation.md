# C++ walkthrough

## Understand the task

An array is an ordered list of numbers. The input is already sorted from smallest to largest. Square each number by multiplying it by itself, then return the squares in increasing order. For example, -4 squared is 16, and 3 squared is 9. Squaring can change the order.

## Read the code in order

1. The Solution class contains the method LeetCode calls. The argument `nums` is the input array or list.
2. Allocate `result` with one position per input value. Start `left` at index 0 and `right` at the last index. An index is a position counted from zero.
3. Start `write` at the last output position. Compare the absolute values at the two ends. The absolute value is the distance from zero, so both -4 and 4 have magnitude 4.
4. Store the square of the larger magnitude at `result[write]`. Move the pointer on that side inward. If magnitudes tie, either side works.
5. Repeat until every output position is filled, then return `result`.

## Trace an example

For `[-4, -1, 0, 3, 10]`, compare the endpoints on each step.

| Output index | Values compared | Square written | Pointer moved |
|---|---|---|---|
| 4 | -4 and 10 | 100 | right |
| 3 | -4 and 3 | 16 | left |
| 2 | -1 and 3 | 9 | right |
| 1 | -1 and 0 | 1 | left |
| 0 | 0 and 0 | 0 | right |

The completed result is `[0, 1, 9, 16, 100]`.

## Why this works

The largest remaining magnitude is always at one of the ends of a sorted interval. Values between the ends cannot be farther from zero than both ends. Filling the output from the back therefore places each next-largest square in its correct position.

## Language details

`vector<int> result(n)` creates space for all squares. `vector<int>& nums` passes the input by reference without copying it. The loop uses signed indices so `write` can decrease past zero safely. `++left` and `--right` move the selected index.

## Cost

Each input value is used once, so time is O(n). The output takes O(n) space, with O(1) additional space for indices.

## Verification

[Accepted on LeetCode](https://leetcode.com/problems/squares-of-a-sorted-array/submissions/2226540195/).
