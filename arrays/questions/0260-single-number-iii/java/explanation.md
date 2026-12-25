# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. XOR all values to get xs.
2. Find a bit set in xs using xs AND negative xs. The unique values differ at that bit.
3. XOR values that have the bit set to recover one unique value.
4. XOR that value with xs to recover the other.

The first pass XORs every number into xs. The expression xs & -xs selects its lowest set bit. The second pass XORs numbers with that bit set into a. XORing a with xs gives the other unique number.

## Example

For [1,2,1,3], the paired 1s cancel. The remaining XOR is 2 XOR 3. Separating values by a differing bit recovers 2 and 3.

## Cost

O(n) time and O(1) auxiliary space.

The order of the two returned values does not matter.
