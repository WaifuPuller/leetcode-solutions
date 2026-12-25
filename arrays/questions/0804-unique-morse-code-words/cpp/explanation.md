# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input.

1. Look up the code for each character.
2. Concatenate a word's codes without separators.
3. Insert each encoding into a set and return the set size.

The character offset from a selects the matching table entry.

## Example

The words [gin,zen] both encode to --...-., giving one distinct encoding.

## Cost

O(total characters) time and space proportional to distinct encodings.

Different words can share an encoding because letter boundaries are removed.
