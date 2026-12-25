# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Walk through runs in both strings.
2. Require matching characters and ensure the word's run is no longer than the target's.
3. If the target run has length below three, require equal lengths.
4. Count words whose runs all match.

Two pointers identify the beginning and end of each run.

## Example

For target heeellooo, hello and hi do not both match. Hello with lowercase h matches the target.

## Cost

O(total compared characters) time and O(1) auxiliary space.

A run cannot be shortened or removed from the target.
