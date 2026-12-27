# Java walkthrough

## Inputs and output

Two equal-length strings are special-equivalent if swapping characters at indices of the same parity can make them equal. Count the distinct groups of equivalent words.

## Read the code in order

1. Start an empty set of signatures.
2. Separate each word's characters by even and odd index.
3. Sort each part so equivalent words produce the same signature.
4. Insert the signature into the set.
5. Return the number of unique signatures.

## Trace an example

For 'abc' and 'cba', the even letters are a and c in both words, and the odd letter is b. Their signatures match, so they belong to the same group.

## Language details

StringBuilder collects each parity. The separator # cannot occur in lowercase input, so it separates the sorted parts safely.

## Cost

For w words of length l, sorting characters costs O(w × l log l). Hash-based groups have expected O(w × l) additional work. The C++ ordered set can add O(w × l log w) comparison work. Stored signatures use O(w × l) space.
