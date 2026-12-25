# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Start with one empty prefix of sum zero.
2. Add each value to the running sum.
3. Add the number of earlier prefixes equal to s−k.
4. Record the current prefix sum.

The counter stores frequencies because a prefix sum can occur several times.

## Example

For [1,1,1] and k=2, two subarrays qualify.

## Cost

O(n) expected time and O(n) space.

Recording the prefix after counting avoids treating an empty subarray as a match.
