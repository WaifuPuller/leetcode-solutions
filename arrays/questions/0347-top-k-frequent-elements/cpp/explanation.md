# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Build a map from each value to its frequency.
2. Select the k entries with the largest frequencies.
3. Return their values.

The frequency map records how often each value occurs. Select entries with the greatest counts and return their keys. Python uses Counter, while Java and C++ use maps and selection structures.

## Example

For [1,1,1,2,2,3] and k=2, frequencies are 3, 2 and 1, so return 1 and 2.

## Cost

Counting takes O(n) time. Selection cost depends on the language's heap or sorting implementation. The frequency map uses O(n) space.

The problem guarantees a unique answer set, though its output order can vary.
