# Python walkthrough

## Inputs and output

Sort a permutation of 1 through n using prefix reversals. Return the lengths of the prefixes reversed, with at most 10n flips.

## Read the code in order

1. Start with the full array as the unsorted prefix.
2. Find the maximum value's index in the prefix.
3. If it is already at the end, shorten the prefix.
4. Otherwise flip through that index to move the maximum to the front when needed.
5. Flip the whole current prefix and record its length.
6. Repeat for shorter prefixes and return the flip lengths.

## Trace an example

For [3,2,4,1], the largest value 4 is at index 2. Flip length 3 to get [4,2,3,1], then length 4 to get [1,3,2,4]. Continue with the first three positions.

## Language details

A slice ending in [::-1] reverses the selected list. max with a key finds the index of the largest value.

## Cost

Finding maxima and reversing prefixes take O(n²) time. The output has at most 2n flips. Python slicing uses O(n) temporary space, while Java and C++ reverse in place.
