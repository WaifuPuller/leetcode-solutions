# Python walkthrough

## Inputs and output

Square every value in a nondecreasing array and return the squares in nondecreasing order.

## Read the code in order

1. Allocate an output array of the same length.
2. Start pointers at the left and right ends.
3. Compare the absolute values at the pointers.
4. Write the larger square at the current output position, working backward.
5. Move the chosen pointer inward and repeat.

## Trace an example

For [-4,-1,0,3,10], the largest square is 100 from the right. Next 16 comes from the left. The final result is [0,1,9,16,100].

## Language details

abs returns a magnitude. List slice assignment is unnecessary because each output position is written once.

## Cost

The two pointers visit each value once, so time is O(n). The output uses O(n) space.

## Verification

Submission pending verification.
