# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Scan the array from left to right, keeping values from the previous indexDiff positions.
2. Check whether a recent value is in the allowed numeric range around the current value.
3. If a match exists, return true. Otherwise add the current value.
4. Remove the value that will fall outside the allowed index window on the next iteration.

The Python bucket number is value divided by width using floor division. Values in one bucket are close enough, and only neighboring buckets can contain another match. Java's TreeSet and the C++ set instead find the smallest stored value at least value minus valueDiff. Remove the oldest value when the window moves.

## Example

For [1,5,9,1] with indexDiff=3 and valueDiff=0, the final 1 matches the first 1, so return true.

## Cost

Python bucket operations take expected O(n) time and O(min(n,indexDiff)) space. Ordered sets take O(n log(min(n,indexDiff))) time.

Use wider integers for bounds in Java and C++. Python floor division handles negative bucket indices.
