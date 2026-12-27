# Java walkthrough

## Inputs and output

An array of length 2n contains n + 1 distinct values. One value occurs n times. Return that repeated value.

## Read the code in order

1. Create an empty set.
2. Visit each value in order.
3. If it is already in the set, return it.
4. Otherwise add it to the set.

## Trace an example

For [1,2,3,3], add 1, 2 and 3 to the set. The next 3 is already present, so return 3.

## Language details

HashSet.add returns false if the value was already present.

## Cost

The scan takes O(n) expected time and the set uses O(n) space.
