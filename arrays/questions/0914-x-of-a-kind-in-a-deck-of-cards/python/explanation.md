# Python walkthrough

## Inputs and output

Decide whether the deck can be divided into groups of the same size X, where X is at least two and every card in each group has the same value.

## Read the code in order

1. Create a map from each card value to its count.
2. Start the common divisor at zero.
3. For every frequency, update the common divisor using the Euclidean algorithm.
4. The Euclidean algorithm repeatedly replaces a pair with the second number and the remainder until the second number is zero.
5. Return whether the final common divisor is at least two.

## Trace an example

For [1,1,2,2,2,2], the counts are 2 and 4. Their GCD is 2, so make one pair of 1s and two pairs of 2s.

## Language details

Tuple assignment updates both values using their old values. counts.values() visits the frequencies.

## Cost

Counting takes O(n) expected time. Computing GCDs takes O(d log n) time for d distinct values. The frequency map uses O(d) space.
