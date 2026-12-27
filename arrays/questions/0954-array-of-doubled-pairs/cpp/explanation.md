# C++ walkthrough

## Inputs and output

Rearrange the array into pairs [x, 2x]. Return whether every value can be paired this way.

## Read the code in order

1. Count occurrences of each input value.
2. Sort the distinct values by absolute value.
3. Skip values whose count is already zero.
4. For zero, require an even count and consume all zeros.
5. For any other value, check that its double occurs at least as often.
6. Subtract the used doubles and mark the current value consumed. Return true if every check passes.

## Trace an example

For [4,-2,2,-4], pair -2 with -4 and 2 with 4. All values are used, so return true. For [0,0,0], one zero remains unpaired, so return false.

## Language details

The sorting lambda compares magnitudes. Indexing the unordered_map supplies zero for a missing key.

## Cost

Counting takes O(n) expected time and sorting distinct values takes O(d log d) for d distinct values. The map and sorted keys use O(d) space.
