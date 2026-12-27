# Java walkthrough

## Inputs and output

Split a binary array into three nonempty parts that represent the same binary value. Return indices [i,j] such that the parts are arr[0..i], arr[i+1..j-1], and arr[j..end]. Return [-1,-1] if impossible.

## Read the code in order

1. Count the ones in the array.
2. If there are no ones, return a split into three nonempty zero parts.
3. If the count is not divisible by three, return [-1,-1].
4. Collect the positions of the ones and locate the first one of each third.
5. Advance three pointers while checking that their bits match.
6. If a mismatch occurs, return [-1,-1]. Otherwise return [a - 1, b], where a and b are the advanced first and second pointers.

## Trace an example

For [1,0,1,0,1], the three starts are 0, 2 and 4. Comparing the final 1 succeeds. Return [0,3], which gives [1], [0,1] and [0,1], all representing one.

## Language details

The positions array stores the indices of all ones. A new int array returns the two split indices.

## Cost

Counting and comparing take O(n) time. This implementation stores the positions of the ones, using O(n) extra space.
