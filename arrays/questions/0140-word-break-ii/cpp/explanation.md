# C++ walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

C++ vectors use .size() and zero-based indices. References marked with & allow the method to modify the input. The standard library supplies sorting and vector operations.

1. Put the dictionary words into a set for fast membership checks.
2. Define dfs(start) to return all sentences for the suffix starting at start. The empty suffix has one valid completion, an empty string.
3. Try every ending position. When the substring is a word, combine it with each sentence returned for the remaining suffix.
4. Save the list for start in the memo and return it. Begin with start zero.

The function dfs(start) returns a list of completed suffix sentences. The memo maps starting indices to those lists. For each matching word, append it to each returned suffix, adding a space only when the suffix is nonempty.

## Example

For s='catsanddog' and words ['cat','cats','and','sand','dog'], choosing 'cat' leads to 'sand dog'. Choosing 'cats' leads to 'and dog'. Return both sentences.

## Cost

The number of sentences can be exponential. Time and space depend on the number and length of generated strings, plus substring checks.

The empty string in the base case lets the last word form a complete sentence without a trailing space.
