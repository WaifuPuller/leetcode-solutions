# Python3 walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Python lists use zero-based indices. Indentation groups statements into loops and functions. A slice such as path[:] makes a separate list.

1. Test each dictionary word against the input string.
2. Keep the longest valid word.
3. For equal lengths, keep the alphabetically smaller word.

The check advances the word pointer only on matching characters.

## Example

For s=abpcplea and [ale,apple,monkey,plea], return apple.

## Cost

O(D × (L + W)) time as a simple upper bound for D words, input length L and word length W.

An empty string is returned when no dictionary word qualifies.
