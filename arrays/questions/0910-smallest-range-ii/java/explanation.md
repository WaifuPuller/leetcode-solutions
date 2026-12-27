# Java walkthrough

## Inputs and output

Add either k or -k to each number exactly once. Return the smallest possible difference between the largest and smallest resulting numbers.

## Read the code in order

1. Sort the numbers in ascending order.
2. Set best to the original range, which is valid when every number receives the same adjustment.
3. Try each split after position i.
4. Compute the largest adjusted value from the two group boundaries.
5. Compute the smallest adjusted value from the two group boundaries.
6. Update best with the smaller range and return it after all splits.

## Trace an example

For [1,3,6] and k = 2, split after 1. The values become [3,1,4], giving range 4 - 1 = 3. Split after 3 to get [3,5,4], giving range 5 - 3 = 2. The answer is 2.

## Language details

Arrays.sort rearranges nums. Math.max and Math.min compare the candidate bounds.

## Cost

Sorting takes O(n log n) time and the split scan takes O(n). Python creates a sorted copy using O(n) space. Java and C++ sort the input and their sorting implementations may use additional space.
