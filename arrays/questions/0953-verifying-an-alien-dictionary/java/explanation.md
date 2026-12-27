# Java walkthrough

## Inputs and output

Given words and an alphabet order, determine whether the words are sorted according to that order.

## Read the code in order

1. Map each letter to its position in the supplied order.
2. Visit each adjacent pair of words.
3. Compare characters until the first difference or the end of a word.
4. Reject if the first differing character has a higher rank in the first word.
5. If no difference was found, reject when the first word is longer.
6. Return true after every pair passes.

## Trace an example

With normal alphabet order, ["apple","app"] is invalid because app must precede apple. ["app","apple"] is valid.

## Language details

An int array stores ranks. charAt reads each character and subtracting 'a' gives its table index.

## Cost

Building the rank table takes O(26) time and space. Comparing adjacent words takes O(total characters) time in the worst case.
