# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Save the original array when constructing the object.
2. On reset, restore a copy of the original values.
3. On shuffle, visit each position and choose a random index from that position to the end.
4. Swap the two values and return the shuffled array.

The object saves the original list. Reset copies it back. Shuffle visits each position and swaps in a uniformly chosen value from the unprocessed suffix.

## Example

For [1,2,3], the first slot can choose 1, 2 or 3 uniformly. The second slot chooses from the two remaining values.

## Cost

O(n) time per shuffle and O(n) storage for the saved array.

Each step chooses uniformly from the remaining positions, so every permutation is equally likely.
