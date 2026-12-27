# Java walkthrough

## Inputs and output

Determine whether an integer array is entirely nondecreasing or entirely nonincreasing. Equal neighboring values are allowed in either direction.

## Read the code in order

1. Initialize the increasing and decreasing flags to true.
2. Compare each value with the preceding value.
3. Clear the increasing flag on a downward step and the decreasing flag on an upward step.
4. Return true if either flag remains true.

## Trace an example

For [1,2,2,4], no downward step occurs, so increasing stays true. For [1,3,2], the upward and downward steps turn both flags false.

## Language details

The boolean variables hold the two ordering conditions. The || operator combines them.

## Cost

The scan visits each element once, taking O(n) time and O(1) extra space.
