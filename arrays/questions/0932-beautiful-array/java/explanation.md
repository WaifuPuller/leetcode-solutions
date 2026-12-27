# Java walkthrough

## Inputs and output

Return a permutation of 1 through n such that no three indices i < k < j satisfy 2 × nums[k] = nums[i] + nums[j].

## Read the code in order

1. Initialize the sequence with 1.
2. Map each value x to the odd value 2x - 1 when it is at most n.
3. Map each value x to the even value 2x when it is at most n.
4. Place the odd values before the even values.
5. Repeat until the sequence has n values and return it.

## Trace an example

For n = 4, [1] becomes [1,2], then [1,3,2,4]. The odd group and even group each preserve the property, and no cross-group endpoints can form the forbidden equality.

## Language details

ArrayList grows as values are added. Copy its boxed integers into the required int array.

## Cost

The sequence grows roughly by doubling until it contains n values. The total work and auxiliary space are O(n).
