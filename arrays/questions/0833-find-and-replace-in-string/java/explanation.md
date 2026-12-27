# Java walkthrough

## Inputs and output

Apply several replacement operations to a string. Each operation gives an index, a source and a target. Replace only when the source matches at that index in the original string. Valid replacements never overlap.

## Read the code in order

1. Create a map from original positions to matching operations.
2. For each operation, check whether its source starts at the given position in the original string.
3. Record matching operations only.
4. Scan the original string with a position counter. At a match, append its target and advance by the source length.
5. At an unmatched position, append one original character and advance by one. Join or return the result.

## Trace an example

For s = 'abcd', indices = [0,2], sources = ['a','cd'] and targets = ['eee','ffff'], both sources match. Append eee, then b, then ffff. The result is eeebffff.

## Language details

`HashMap` maps each matching position to its operation index. `String.startsWith` checks the source. `StringBuilder` collects output efficiently.

## Cost

Let n be the original string length, k the number of operations, and L the maximum source length. Matching takes O(kL) time. Building the result also takes time proportional to its length. The map and result require O(k + output length) space.
