# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Map each word to its index.
2. For every cut of a word, check whether its left or right part is a palindrome.
3. If the right part is a palindrome, look for the reversed left part after the word. If the left part is a palindrome, look for the reversed right part before it.
4. Exclude the word's own index and avoid checking the empty cut twice.

Python and Java split each word and look up reversed pieces. C++ stores reversed words in a trie. The boundaries helper marks palindrome prefixes and suffixes using odd and even center radii. During insertion, palPrefixes records words whose remaining prefix reads the same backward. During lookup, a terminal node matches a palindromic suffix, and the final node supplies the other matches.

## Example

For ['bat','tab','cat'], 'bat' followed by 'tab' forms 'battab'. The reverse order also forms a palindrome.

## Cost

The Python and Java split checks take O(n·L²) time for n words of maximum length L. The C++ trie and linear palindrome boundary checks take O(total characters + output size) time and O(total characters) extra space.

The C++ version inserts reversed words into a trie. Manacher's algorithm marks palindromic prefixes and suffixes in linear time. Each trie node records words whose remaining prefix is a palindrome. During lookup, a terminal node or a recorded prefix supplies a matching index.
