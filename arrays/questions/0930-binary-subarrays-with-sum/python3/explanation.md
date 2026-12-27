# Python3 walkthrough

## Inputs and output

Count nonempty contiguous subarrays of a binary array whose sum equals goal.

## Read the code in order

1. Record one empty prefix of sum zero.
2. Start the running prefix and answer at zero.
3. Add each value to the prefix.
4. Add the count of earlier prefixes equal to prefix minus goal.
5. Record the current prefix and continue.
6. Return the accumulated answer.

## Trace an example

For [1,0,1] with goal 2, prefix sums are 1, 1 and 2. At the final position, the earlier prefix 0 occurs once, giving the full array as one valid subarray.

## Language details

Count matching earlier prefixes before recording the current one, so empty subarrays are excluded.

## Cost

The scan takes O(n) expected time with a map or O(n) time with an indexed count array. At most n + 1 prefix counts are stored.
