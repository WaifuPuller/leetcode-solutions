# Python walkthrough

## Inputs and output

Find the longest contiguous subarray whose adjacent comparisons alternate between greater than and less than.

## Read the code in order

1. Initialize upward, downward and best lengths to one.
2. Compare each value with its predecessor.
3. On an increase, extend the previous downward run and reset upward's opposite direction.
4. On a decrease, extend the previous upward run and reset the upward direction.
5. On equality, reset both lengths to one.
6. Update the best length and return it after the scan.

## Trace an example

For [9,4,2,10,7,8,8], the run [4,2,10,7,8] alternates down, up, down, up and has length 5.

## Language details

Tuple assignment evaluates both right-hand values before updating the variables.

## Cost

The scan takes O(n) time and O(1) extra space.

## Verification

Submission pending verification.
