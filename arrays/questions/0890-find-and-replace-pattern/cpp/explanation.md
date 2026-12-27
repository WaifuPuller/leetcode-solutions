# C++ walkthrough

## Inputs and output

Given a list of words and a pattern, return the words that match the pattern after a consistent one-to-one renaming of letters.

## Read the code in order

1. For each word, initialize forward and reverse mappings.
2. Compare corresponding letters in the word and pattern.
3. Reject a letter if either mapping conflicts with an earlier pair.
4. Save the pair in both directions.
5. Keep each word that finishes without a conflict.

## Trace an example

With pattern 'abb', 'mee' matches because m maps to a and e maps to b. 'add' also matches. 'ccc' fails because c would have to map to both a and b.

## Language details

The two integer arrays represent mappings between lowercase letters. Subtracting 'a' converts a letter to an index.

## Cost

For w words of length l, checking all words takes O(w × l) time. The maps have at most 26 entries each, so auxiliary space is O(1) excluding the output.
