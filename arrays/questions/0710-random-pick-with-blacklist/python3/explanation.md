# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Set k to the number of allowed values.
2. Map each blacklisted value below k to an allowed value at least k.
3. Draw a random integer below k and return its mapping or itself.

The dictionary stores only replacements, so unblocked low values need no entry.

## Example

For n=7 and blacklist [2,3,5], map 2 and 3 to 4 and 6.

## Cost

O(b) expected setup time and O(b) space, with O(1) expected time per pick.

Every allowed value has exactly one low-range representative.
