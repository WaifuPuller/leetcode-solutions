# C++ walkthrough

## Inputs and output

Given a string of I and D, return a permutation of 0 through n such that I means the next value increases and D means it decreases.

## Read the code in order

1. Set low to zero and high to the string length.
2. Visit each character.
3. For I, append low and increase low.
4. For D, append high and decrease high.
5. Append the remaining value and return the permutation.

## Trace an example

For "IDID", take 0 for I, 4 for D, 1 for I, and 3 for D. Append 2 to get [0,4,1,3,2].

## Language details

push_back appends a value to the vector. The range-based loop visits each character.

## Cost

The scan takes O(n) time. Apart from the O(n) output, it uses O(1) extra space.
