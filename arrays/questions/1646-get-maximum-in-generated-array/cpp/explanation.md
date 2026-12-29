# Get Maximum in Generated Array in C++

## Understanding the task

Generate an array from position 0 through n using the given rules. The first values are 0 and 1. Find the largest generated value.

## Code walkthrough

1. For n=0 or n=1, return n directly.
2. Allocate n+1 positions and set position 1 to 1.
3. For even i, copy the value at i/2. For odd i, add the values at floor(i/2) and the next position.
4. Visit positions in increasing order so the values used by each rule are already known.
5. Return the largest value in the generated array.

## Language notes

The vector starts with zeros. std::max compares each new value with the best so far.

## Worked example

For n=5, the array becomes [0,1,1,2,1,3]. Position 5 is the sum of positions 2 and 3, giving 3. The maximum is 3.

## Time and space

O(n) time and O(n) space for the generated array.

[Accepted on LeetCode](https://leetcode.com/problems/get-maximum-in-generated-array/submissions/2227620091/).
