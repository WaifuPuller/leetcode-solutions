# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Sort the input and return an empty list if fewer than four values exist.
2. Fix the first index i and second index j. Skip a repeated value at the same loop depth so it cannot start a duplicate answer.
3. Set k just after j and l at the end. Add the four values. Move k right if the sum is too small and l left if it is too large.
4. On a match, copy the four values into the answer. Move both pointers and skip repeated values before continuing.

The outer i and j loops select two values. k starts after j and l starts at the last position. The while loop compares x with target, then moves one pointer. On equality the code appends a new four-value list and advances both pointers past duplicates. The earlier loops also skip duplicates so each quadruplet appears once.

## Example

With [1,0,-1,0,-2,2] and target 0, sorting gives [-2,-1,0,0,1,2]. Fix -2 and -1. The pair 1 and 2 makes the sum 0, so save [-2,-1,1,2]. Later [-2,0,0,2] and [-1,0,0,1] also match.

## Cost

O(n³) time after sorting. The pointer search uses O(1) extra space, excluding sorting and the returned results.

Java uses long for the sum, and C++ uses long long, because four integers can overflow a 32-bit sum.
